/*
** EPITECH PROJECT, 2022
** DIRECT %
** File description:
** DIRECT %
*/
#include "my.h"
#include <stdlib.h>

static int command_mnemonic(char *command)
{
    if (my_strcmp(command, "live") == 0)
        return 1;
    if (my_strcmp(command, "ld ") == 0)
        return 2;
    if (my_strcmp(command, "st ") == 0)
        return 3;
    if (my_strcmp(command, "add") == 0)
        return 4;
    if (my_strcmp(command, "sub") == 0)
        return 5;
    if (my_strcmp(command, "and") == 0)
        return 6;
    if (my_strcmp(command, "or ") == 0)
        return 7;
    if (my_strcmp(command, "xor") == 0)
        return 8;
    if (my_strcmp(command, "zjmp") == 0)
        return 9;
    if (my_strcmp(command, "ldi") == 0)
        return 10;
    if (my_strcmp(command, "sti") == 0)
        return 11;
    if (my_strcmp(command, "fork") == 0)
        return 12;
    if (my_strcmp(command, "lld") == 0)
        return 13;
    if (my_strcmp(command, "lldi") == 0)
        return 14;
    if (my_strcmp(command, "lfork") == 0)
        return 15;
    if (my_strcmp(command, "aff") == 0)
        return 16;
    return 0;
}

int find_last_command(char *program, int i)
{
    char *command = malloc(sizeof(char) * 6);
    char *rev_command = malloc(sizeof(char) * 6);
    int nbr = 0;

    while (program[i] != '\n') {
        command[0] = program[i];
        command[1] = program[i - 1];
        command[2] = '\0';
        rev_command = my_revstr(command);
        if (command_mnemonic(rev_command) != 0)
            nbr = command_mnemonic(rev_command);
        command[2] = program[i - 2];
        command[3] = '\0';
        rev_command = my_revstr(command);
        if (command_mnemonic(rev_command) != 0)
            nbr = command_mnemonic(rev_command);
        command[3] = program[i - 3];
        command[4] = '\0';
        rev_command = my_revstr(command);
        if (command_mnemonic(rev_command) != 0)
            nbr = command_mnemonic(rev_command);
        command[4] = program[i - 4];
        command[5] = '\0';
        rev_command = my_revstr(command);
        if (command_mnemonic(rev_command) != 0)
            nbr = command_mnemonic(rev_command);
        i--;
    }
    free(rev_command);
    free(command);
    return nbr;
}

int command_2or4_bytes(int command)
{
    if (command == 9 || command == 10)
        return 2;
    if (command == 11 || command == 12)
        return 2;
    return 4;
}

int add_00_00_00_0(int *execution, int j)
{
    for (int i = 0; i < 3; i++)
        execution[j++] = 0;
    return j;
}

int add_00_0(int *execution, int j)
{
    for (int i = 0; i < 1; i++)
        execution[j++] = 0;
    return j;
}
