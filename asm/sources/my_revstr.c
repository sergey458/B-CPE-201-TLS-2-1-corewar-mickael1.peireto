/*
** EPITECH PROJECT, 2022
** MY REVSTR
** File description:
** MY REVSTR
*/
#include <stdlib.h>
#include <stdio.h>

int my_strlen007(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

char *my_revstr(char *str)
{
    char *rts = malloc(sizeof(char) * (my_strlen007(str) + 1));
    int end = 0;
    int i = 0;

    end = my_strlen007(str) - 1;
    for (i = 0; end > 0; end--)
        rts[i++] = str[end];
    rts[i] = '\0';
    return rts;
}
