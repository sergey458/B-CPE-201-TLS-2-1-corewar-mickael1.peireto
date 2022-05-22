/*
** EPITECH PROJECT, 2022
** MNEMONIC
** File description:
** MNEMONIC
*/
#include "my.h"

static int mnemonic3(char *command, int *execution, int j)
{
    if (my_strcmp(command, "zjmp") == 0)
        execution[j++] = 9;
    if (my_strcmp(command, "ldi") == 0)
        execution[j++] = 10;
    if (my_strcmp(command, "sti") == 0)
        execution[j++] = 11;
    if (my_strcmp(command, "fork") == 0)
        execution[j++] = 12;
    if (my_strcmp(command, "lld") == 0)
        execution[j++] = 13;
    if (my_strcmp(command, "lldi") == 0)
        execution[j++] = 14;
    if (my_strcmp(command, "lfork") == 0)
        execution[j++] = 15;
    if (my_strcmp(command, "aff") == 0)
        execution[j++] = 16;
    return j;
}

static int mnemonic2(char *command, int *execution, int j)
{
    if (my_strcmp(command, "sub") == 0) {
        execution[j++] = 5;
    }
    if (my_strcmp(command, "and") == 0) {
        execution[j++] = 6;
    }
    if (my_strcmp(command, "or") == 0) {
        execution[j++] = 7;
    }
    if (my_strcmp(command, "xor") == 0) {
        execution[j++] = 8;
    }
    j = mnemonic3(command, execution, j);
    return j;
}

int mnemonic(char *command, int *execution, int j)
{
    if (my_strcmp(command, "live") == 0) {
        execution[j++] = 127;
    }
    if (my_strcmp(command, "ld ") == 0) {
        execution[j++] = 2;
    }
    if (my_strcmp(command, "st ") == 0) {
        execution[j++] = 3;
    }
    if (my_strcmp(command, "add") == 0) {
        execution[j++] = 4;
    }
    j = mnemonic2(command, execution, j);
    return j;
}
