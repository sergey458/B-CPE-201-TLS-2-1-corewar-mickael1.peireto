/*
** EPITECH PROJECT, 2022
** Main ASM
** File description:
** The main file for the ASM
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include "stdio.h"
#include "libmy.h"
#include "stdlib.h"
//#include "asm.h"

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

char *get_whole_file(char *path)
{
    FILE *file = fopen(path, "r");
    char *str = NULL;
    char *whole_file = NULL;
    size_t size = 0;

    if (file == NULL)
        return (NULL);
    getline(&whole_file, &size, file);
    while (getline(&str, &size, file) != -1) {
        whole_file = my_concat_free_f(whole_file, str);
    }
    free(str);
    fclose(file);
    return (whole_file);
}

char *removed_comment(char *str)
{
    int stop = 0;
    for (int cnt = 0; stop == 0 && str[cnt] != '\0'; cnt++) {
        if (str[cnt] == '#') {
            str[cnt] = '\0';
            stop = 1;
        }
    }
    return (str);
}

char *remove_comment(char *whole_file)
{
    char **array = NULL;
    char *new_whole_file = NULL;

    new_whole_file = malloc(sizeof(char) * 1);
    new_whole_file[0] = '\0';
    array = my_str_to_word_array(whole_file, '\n');
    for (int cnt = 0; array[cnt] != NULL; cnt++) {
        array[cnt] = removed_comment(array[cnt]);
        if (array[cnt][0] != '\0') {
            new_whole_file = my_concat_free_f(new_whole_file, array[cnt]);
            new_whole_file = my_concat_free_f(new_whole_file, "\n");
        }
        free(array[cnt]);
    }
    free(array);
    free(whole_file);
    my_putstr(new_whole_file);
    return (new_whole_file);
}

char *make_new_path(char *path)
{
    char *new_path = NULL;
    int cnt = 0;

    new_path = my_strcopy_ti(path, (my_strlen(path) - 2));
    new_path = my_concat_free_f(new_path, ".cor");
    return (new_path);
}

//create file using open
void create_file(char *path, char *whole_file)
{
    char *new_path = NULL;

    new_path = make_new_path(path);
    int fd = open(new_path, O_CREAT | O_RDWR, 0666);
    write(fd, whole_file, my_strlen(whole_file));
    close(fd);
}


int transform_to_cor(char *path)
{
    char *whole_file = NULL;

    whole_file = get_whole_file(path);
    whole_file = remove_comment(whole_file);
    create_file(path, whole_file);
    free(whole_file);
    return (0);
}

int main_asm(int ac, char **av)
{
    if (ac != 2) {
        my_putstr("USAGE: ./asm file_name.s\n");
        return (84);
    }
    if (handle_error_asm(av[1]) == 84)
        return (84);
    return (transform_to_cor(av[1]));
}

int main(int ac, char **av)
{
    return (main_asm(ac, av));
}
