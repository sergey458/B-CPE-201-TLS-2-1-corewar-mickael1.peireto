/*
** EPITECH PROJECT, 2021
** libmy header
** File description:
** a header that prototype every fonctions of the lib my
*/

#ifndef MY_H_
    #define MY_H_
char *file_to_str(char *path);
void *create_file(int *content, char *path);
int ascii(char c);
int my_strcmp(char *str1, char *str2);
int my_strlen(char *str);
int mnemonic(char *command, int *execution, int j);
int my_atoi(char *str);
char *my_revstr(char *str);
int ascii6(char c);
int ascii11(char c);
int my_isnum(char c);
int find_last_command(char *program, int i);
int command_2or4_bytes(int command);
int add_00_00_00_0(int *execution, int j);
int add_00_0(int *execution, int j);
int bin_to_deci(char *str);
char *parameter_type(char *command, char *program, int i, char *descriptor);
int parameter_type_deci(int *execution, int j, char *descriptor);
int main_eh(int ac, char **av);
#endif/* MY_H_ */
