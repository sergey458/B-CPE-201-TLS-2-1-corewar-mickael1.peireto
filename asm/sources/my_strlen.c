/*
** EPITECH PROJECT, 2022
** MY STRLEN
** File description:
** MY STRLEN
*/

int my_strlen(char *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}
