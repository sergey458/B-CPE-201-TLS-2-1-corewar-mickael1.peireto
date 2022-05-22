/*
** EPITECH PROJECT, 2022
** Corewar
** File description:
** Handle error
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "stdio.h"
#include "libmy.h"
#include "stdlib.h"

int check_if_file_exist(char *path)
{
    FILE *file = fopen(path, "r");
    if (file == NULL)
        return (84);
    fclose(file);
    return (0);
}

int handle_error_asm(char *path)
{
    if (path == NULL) {
        my_putstr("Error: No file to compile\n");
        return (84);
    }
    if (check_if_file_exist(path) == 84) {
        my_putstr("Error: File does not exist\n");
        return (84);
    }
    for (int cnt = 0; path[cnt] != '\0'; cnt++) {
        if (path[cnt] == '.' && path[cnt + 1] == 's' && path[cnt + 2] == '\0')
            return (0);
    }
    my_putstr("Error: File is not a .s file\n");
    return (84);
}

int main_eh(int ac, char **av)
{
    if (ac != 2) {
        my_putstr("USAGE: ./asm file_name.s\n");
        return (84);
    }
    if (handle_error_asm(av[1]) == 84)
        return (84);
    return (0);
}
