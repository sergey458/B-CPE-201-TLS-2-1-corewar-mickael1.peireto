/*
** EPITECH PROJECT, 2022
** CHAR TO ASCII 2
** File description:
** CHAR TO ASCII 2
*/
#include "my.h"

static int ascii10(char c)
{
    if (c == 113)
        return 113;
    if (c == 114)
        return 114;
    if (c == 115)
        return 115;
    if (c == 116)
        return 116;
    if (c == 117)
        return 117;
    if (c == 118)
        return 118;
    if (c == 119)
        return 119;
    if (c == 120)
        return 120;
    if (c == 121)
        return 121;
    ascii11(c);
}

static int ascii9(char c)
{
    if (c == 104)
        return 104;
    if (c == 105)
        return 105;
    if (c == 106)
        return 106;
    if (c == 107)
        return 107;
    if (c == 108)
        return 108;
    if (c == 109)
        return 109;
    if (c == 110)
        return 110;
    if (c == 111)
        return 111;
    if (c == 112)
        return 112;
    ascii10(c);
}

static int ascii8(char c)
{
    if (c == 95)
        return 95;
    if (c == 96)
        return 96;
    if (c == 97)
        return 97;
    if (c == 98)
        return 98;
    if (c == 99)
        return 99;
    if (c == 100)
        return 100;
    if (c == 101)
        return 101;
    if (c == 102)
        return 102;
    if (c == 103)
        return 103;
    ascii9(c);
}

static int ascii7(char c)
{
    if (c == 86)
        return 86;
    if (c == 87)
        return 87;
    if (c == 88)
        return 88;
    if (c == 89)
        return 89;
    if (c == 90)
        return 90;
    if (c == 91)
        return 91;
    if (c == 92)
        return 92;
    if (c == 93)
        return 93;
    if (c == 94)
        return 94;
    ascii8(c);
}

int ascii6(char c)
{
    if (c == 77)
        return 77;
    if (c == 78)
        return 78;
    if (c == 79)
        return 79;
    if (c == 80)
        return 80;
    if (c == 81)
        return 81;
    if (c == 82)
        return 82;
    if (c == 83)
        return 83;
    if (c == 84)
        return 84;
    if (c == 85)
        return 85;
    ascii7(c);
}
