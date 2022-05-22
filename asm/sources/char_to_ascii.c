/*
** EPITECH PROJECT, 2022
** CHAR TO ASCII
** File description:
** CHAR TO ASCII
*/
#include "my.h"

static int ascii5(char c)
{
    if (c == 68)
        return 68;
    if (c == 69)
        return 69;
    if (c == 70)
        return 70;
    if (c == 71)
        return 71;
    if (c == 72)
        return 72;
    if (c == 73)
        return 73;
    if (c == 74)
        return 74;
    if (c == 75)
        return 75;
    if (c == 76)
        return 76;
    ascii6(c);
}

static int ascii4(char c)
{
    if (c == 59)
        return 59;
    if (c == 60)
        return 60;
    if (c == 61)
        return 61;
    if (c == 62)
        return 62;
    if (c == 63)
        return 63;
    if (c == 64)
        return 64;
    if (c == 65)
        return 65;
    if (c == 66)
        return 66;
    if (c == 67)
        return 67;
    ascii5(c);
}

static int ascii3(char c)
{
    if (c == 50)
        return 50;
    if (c == 51)
        return 51;
    if (c == 52)
        return 52;
    if (c == 53)
        return 53;
    if (c == 54)
        return 54;
    if (c == 55)
        return 55;
    if (c == 56)
        return 56;
    if (c == 57)
        return 57;
    if (c == 58)
        return 58;
    ascii4(c);
}

static int ascii2(char c)
{
    if (c == 41)
        return 41;
    if (c == 42)
        return 42;
    if (c == 43)
        return 43;
    if (c == 44)
        return 44;
    if (c == 45)
        return 45;
    if (c == 46)
        return 46;
    if (c == 47)
        return 47;
    if (c == 48)
        return 48;
    if (c == 49)
        return 49;
    ascii3(c);
}

int ascii(char c)
{
    if (c == 32)
        return 32;
    if (c == 33)
        return 33;
    if (c == 34)
        return 34;
    if (c == 35)
        return 35;
    if (c == 36)
        return 36;
    if (c == 37)
        return 37;
    if (c == 38)
        return 38;
    if (c == 39)
        return 39;
    if (c == 40)
        return 40;
    ascii2(c);
}
