/*
** EPITECH PROJECT, 2021
** B-PSU-100-LIL-1-1-bsmyprintf-maxence.canler
** File description:
** display
*/

#include "../../include/my.h"
#include <stdarg.h>
#include <stdlib.h>

void my_putstr_super(char *str)
{
    char *dest = my_strdup(str);

    for (int i = 0; dest[i] != '\0'; i++) {
        if (dest[i] < 32 || dest[i] >= 127) {
            my_putstr_super_2(dest[i]);
        } else
            my_putchar(dest[i]);
    }
}

void my_putstr_super_2(char c)
{
    if (c < 8) {
        my_putstr("\\00");
        my_put_nbr(c);
    } else if (c > 9 && c < 32) {
        my_putstr("\\0");
        print_octal(c, 0, 0, 0);
    } else {
        my_putstr("\\");
        print_octal(c, 0, 0, 0);
    }
}

char *print_hexa_2(char *res, int v, int count)
{
    res[count] = '\0';
    res = my_revstr(res);
    if (v == 1)
        res = add_str(res, '-');
    return res;
}

void print_hexa_maj(unsigned int i, int temp, int count, int len)
{
    char *res;
    int v = 0;

    if (i < 0) {
        i *= -1;
        v = 1;
    }
    temp = i;
    for (len = 0; temp > 0; len++, temp /= 16);
    res = malloc(sizeof(char) * (len + 1));
    for (count = 0; i > 0; count++) {
        temp = i % 16;
        i /= 16;
        if (temp <= 9)
            res[count] = temp + 48;
        else
            res[count] = temp + 55;
    }
    res = print_hexa_2(res, v, count);
    my_putstr(res);
}

void print_hexa_min(unsigned int i, int temp, int count, int len)
{
    char *res;
    int v = 0;

    if (i < 0) {
        i *= -1;
        v = 1;
    }
    temp = i;
    for (len = 0; temp > 0; len++, temp /= 16);
    res = malloc(sizeof(char) * (len + 1));
    for (count = 0; i > 0; count++) {
        temp = i % 16;
        i /= 16;
        if (temp <= 9)
            res[count] = temp + 48;
        else
            res[count] = temp + 87;
    }
    res = print_hexa_2(res, v, count);
    my_putstr(res);
}
