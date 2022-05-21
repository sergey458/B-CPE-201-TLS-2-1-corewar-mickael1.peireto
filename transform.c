/*
** EPITECH PROJECT, 2022
** Corewar/Asm
** File description:
** Transform binary into hexa and vice-versa
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int power(int nb, int pow)
{
    int result = 0;

    for (int cnt = 0; cnt < pow; cnt++) {
        if (cnt == 0)
            result = nb;
        else {
            result = result * nb;
        }
    }
    return (result);
}

int bin_to_deci(char *str)
{
    int olddeci = 0;
    int deci = 0;
    int cnt = 0;

    if (strlen(str) != 8)
        return (-1);
    for (int mult = 7; cnt < 8 ;cnt++, mult--) {
        olddeci = deci;
        if (str[cnt] == '1')
            deci = deci + (1 * power(2, mult));
        if (cnt == 7 && str[cnt] == '1')
            deci++;
    }
    return (deci);
}

char transform_bin_to_hexa(char *str)
{
    char *hexa = "0123456789ABCDEF";
    int index = 0;
    int cnt = 0;

    if (strlen(str) < 4)
        return (0);
    for (int mult = 8; mult > 0; mult = mult / 2, cnt++) {
        if (str[cnt] == '1') {
            index = index + mult;
        }
    }
    return (hexa[index]);
}

char *bin_to_hexa(char *str)
{
    char *hexa = NULL;

    if (strlen(str) != 8)
        return (NULL);
    hexa = malloc(sizeof(char) * 3);
    hexa[0] = transform_bin_to_hexa(str);
    hexa[1] = transform_bin_to_hexa(str + 4);
    hexa[2] = '\0';
    return (hexa);
}

/*char *hexa_to_bin(char *str)
{
    char *bin = NULL;

    if (my_strlen(str) != 2)
        return (NULL);
    if (str[0] == '0' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '1' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '2' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '3' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '4' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '5' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '6' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '7' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '8' && (bin = strcopy("0000")) != NULL );
    if (str[0] == '9' && (bin = strcopy("0000")) != NULL );
    if (str[0] == 'A' && (bin = strcopy("0000")) != NULL );
    if (str[0] == 'B' && (bin = strcopy("0000")) != NULL );
    if (str[0] == 'C' && (bin = strcopy("0000")) != NULL );
    if (str[0] == 'D' && (bin = strcopy("0000")) != NULL );
    if (str[0] == 'E' && (bin = strcopy("0000")) != NULL );
    if (str[0] == 'F' && (bin = strcopy("0000")) != NULL );
}*/

int main(int argc, char **argv)
{
    if (argc != 2) {
        printf("Bad number of arg");
        return (84);
    }
    bin_to_deci(argv[1]);
    //bin_to_hexa(argv[1]);
}
