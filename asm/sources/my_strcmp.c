/*
** EPITECH PROJECT, 2022
** MY STRCMP
** File description:
** MY STRCMP
*/
#include <stdio.h>

// @brief My strlen
// @param str the string to count the number of char
// @return the lenght of the char
static int my_strlen101(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}

// @brief compare two string sent as parameter
// @param str1 the first string to compare
// @param str2 the second string to compare
// @return 0 if the two string are the same 1 otherwise
int my_strcmp(char *str1, char *str2)
{
    if (my_strlen101(str1) != my_strlen101(str2))
        return 1;
    for (int i = 0; i < my_strlen101(str1); i++)
        if (str1[i] != str2[i])
            return 1;
    return 0;
}
