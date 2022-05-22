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
#include "libmy.h"

char *make_new_path(char *path)
{
    char *new_path = NULL;
    int cnt = 0;

    new_path = my_strcopy_ti(path, (my_strlen(path) - 2));
    new_path = my_concat_free_f(new_path, ".cor");
    return (new_path);
}

void create_file(int *content, char *path)
{
    FILE *fichier = NULL;
    int fd = 0;
    int fd2 = 0;
    int size = 0;
    int n = 1;
    char *new_path = NULL;

    new_path = make_new_path(path);
    //printf("create_file.c -->create_file:%s\n", new_path);
    fichier = fopen(new_path, "w");
    fd = open(new_path, O_WRONLY);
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
