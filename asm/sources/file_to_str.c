/*
** EPITECH PROJECT, 2022
** FILE TO STR
** File description:
** FILE TO STR
*/
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

char *file_to_str(char *path)
{
    int fd = 0;
    int size = 0;
    char *content = NULL;
    FILE *fichier = NULL;

    fd = open(path, O_RDONLY);
    size = lseek(fd, 0, SEEK_END);
    content = malloc(sizeof(char) * (size + 1));
    fichier = fopen(path, "r");
    fread(content, size, 1, fichier);
    content[size] = '\0';
    close(fd);
    fclose(fichier);
    return content;
}
