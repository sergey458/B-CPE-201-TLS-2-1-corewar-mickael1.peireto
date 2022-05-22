/*
** EPITECH PROJECT, 2022
** PARAMETER TYPE
** File description:
** PARAMETER TYPE
*/
#include "my.h"
#include <stdio.h>

static char *find_all_parameters(char *command, char *program, int i, char *descriptor)
{
    int j = 0;
    int k = 0;

    while (program[i] != '\n' && program[i] != '\0') {
        if (program[i] == ' ' && program[i + 1] == 'r') {
            descriptor[j++] = '0';
            descriptor[j++] = '1';
            k = k + 2;
        }
        if (program[i] == '%') {
            descriptor[j++] = '1';
            descriptor[j++] = '0';
            k = k + 2;
        }
        i++;
    }
    while (k < 8)
        descriptor[k++] = '0';
    descriptor[8] = '\0';
    return descriptor;
}

static char *parameter_type2(char *command, char *program, int i, char *descriptor)
{
    if (my_strcmp(command, "xor") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "ldi") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "sti") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "lld") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "lldi") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "aff") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_isnum(descriptor[0]) == 1 || my_isnum(descriptor[1]) == 1) {
        descriptor[0] = '$';
        descriptor[1] = '$';
        descriptor[2] = '$';
        descriptor[3] = '\0';
    }
    return descriptor;
}

char *parameter_type(char *command, char *program, int i, char *descriptor)
{
    if (my_strcmp(command, "ld ") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "st ") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "add") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "sub") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "and") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    if (my_strcmp(command, "or ") == 0)
        descriptor = find_all_parameters(command, program, i, descriptor);
    parameter_type2(command, program, i, descriptor);
    return descriptor;
}

int parameter_type_deci(int *execution, int j, char *descriptor)
{
    int dec = 0;

    dec = bin_to_deci(descriptor);
    execution[j++] = dec;
    return j;
}
