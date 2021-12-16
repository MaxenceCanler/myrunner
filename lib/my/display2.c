/*
** EPITECH PROJECT, 2021
** B-PSU-100-LIL-1-1-bsmyprintf-maxence.canler
** File description:
** display2
*/

#include "../../include/my.h"
#include <stdarg.h>
#include <stdlib.h>

void print_binary(unsigned int i)
{
    char *res;
    int temp = 0;
    int count = 0;
    int len = 0;

    temp = i;
    for (len = 0; temp > 0; len++, temp /= 2);
    res = malloc(sizeof(char) * (len + 1));
    for (count = 0; i > 0; count++) {
        temp = i % 2;
        i /= 2;
        res[count] = temp + 48;
    }
    res[count] = '\0';
    res = my_revstr(res);
    my_putstr(res);
}

void print_octal(unsigned int i, unsigned int temp, int len, int count)
{
    char *res;
    int v = 0;

    if (i < 0) {
        i *= -1;
        v = 1;
    }
    temp = i;
    for (len = 0; temp > 0; len++, temp /= 8);
    res = malloc(sizeof(char) * (len + 1));
    for (count = 0; i > 0; count++) {
        temp = i % 8;
        i /= 8;
        res[count] = temp + '0';
    }
    res[count] = '\0';
    res = my_revstr(res);
    if (v == 1)
        res = add_str(res, '-');
    my_putstr(res);
}

void my_put_uint(unsigned int i, unsigned int temp, int len, int count)
{
    char *res;
    int v = 0;

    if (i < 0) {
        i *= -1;
        v = 1;
    }
    temp = i;
    for (len = 0; temp > 0; len++, temp /= 10);
    res = malloc(sizeof(char) * (len + 1));
    for (count = 0; i > 0; count++) {
        temp = i % 10;
        i /= 10;
        res[count] = temp + 48;
    }
    res[count] = '\0';
    res = my_revstr(res);
    if (v == 1)
        res = add_str(res, '-');
    my_putstr(res);
}
