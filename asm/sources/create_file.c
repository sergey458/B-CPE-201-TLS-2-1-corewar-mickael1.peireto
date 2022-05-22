/*
** EPITECH PROJECT, 2022
** CREATE FILE
** File description:
** CREATE FILE
*/
#include <stdio.h>
#include <stddef.h>
#include <string.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

void create_file(int *content, char *path)
{
    FILE *fichier = NULL;
    int fd = 0;
    int fd2 = 0;
    int size = 0;
    int n = 1;

    fichier = fopen("./cor.cor", "w");
    fd = open("./cor.cor", O_WRONLY);
    fd2 = open(path, O_RDONLY);
    size = lseek(fd2, 0, SEEK_END);
    for (int i = 0; i < size; i++) {
        if (i < 16)
            write(fd, &content[i], 1);
        if (i >= 16 && i < 31)
            write(fd, &content[i], 4);
        if (i >= 31 && i < 83)
            write(fd, &content[i], 1);
        if (i >= 83 && i < 99)
            write(fd, &content[i], 4);
        if (i >= 99 && i < size - 75)
            write(fd, &content[i], 1);
    }
    fclose(fichier);
    close(fd);
}
