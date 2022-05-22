/*
** EPITECH PROJECT, 2021
** my_atoi.c
** File description:
** UwU
*/
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include "my.h"

int ctoi(int res, char *str)
{
    if (str[0] == '0')
        return 0;
    if (str[0] == '1')
        return 1;
    if (str[0] == '2')
        return 2;
    if (str[0] == '3')
        return 3;
    if (str[0] == '4')
        return 4;
    if (str[0] == '5')
        return 5;
    if (str[0] == '6')
        return 6;
    if (str[0] == '7')
        return 7;
    if (str[0] == '8')
        return 8;
    if (str[0] == '9')
        return 9;
}

int case1_left(char *str)
{
    for (int i = 0; i < my_strlen(str); i++) {
        str[i] = str[i + 1];
    }
    return 0;
}

int my_atoi(char *str)
{
    int i = 0;
    int res = 0;
    int coef = 1;
    char *rts = NULL;

    rts = my_revstr(str);
    while (my_strlen(str) > 0) {
        res = res + ctoi(res, str) * coef;
        case1_left(str);
        coef = coef * 10;
    }
    free(rts);
    return res;
}
