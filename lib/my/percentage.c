/*
** EPITECH PROJECT, 2021
** B-PSU-100-LIL-1-1-bsmyprintf-maxence.canler
** File description:
** core
*/

#include "../../include/my.h"
#include <stdarg.h>

int percentage(char const *str, int i, va_list list)
{
    int verif = 0;

    i++;
    verif = switch_1(str, i, list);
    if (verif == 0)
        return (i);
    verif = switch_2(str, i, list);
    if (verif == 0)
        return (i);
    verif = switch_3(str, i, list);
    if (str[i - 1] == '%' && str[i] == '\0')
        my_putchar(str[i - 1]);
    else if (verif == 0)
        return (i);
    else {
        my_putchar(str[i - 1]);
        return (i - 1);
    }
}

int switch_1(char const *str, int i, va_list list)
{
    switch (str[i]) {
        case 'd':
            my_put_nbr(va_arg(list, int));
            return 0;
        case 'i':
            my_put_nbr(va_arg(list, int));
            return 0;
        case 's':
            my_putstr(va_arg(list, char *));
            return 0;
        case 'c':
            my_putchar(va_arg(list, int));
            return 0;
        case 'b':
            print_binary(va_arg(list, int));
            return 0;
    }
    return 1;
}

int switch_2(char const *str, int i, va_list list)
{
    switch (str[i]) {
        case 'S':
            my_putstr_super(va_arg(list, char *));
            return 0;
        case 'o':
            print_octal(va_arg(list, int), 0, 0, 0);
            return 0;
        case 'x':
            print_hexa_min(va_arg(list, int), 0, 0, 0);
            return 0;
        case 'X':
            print_hexa_maj(va_arg(list, int), 0, 0, 0);
            return 0;
        case '%':
            my_putchar('%');
            return 0;
    }
    return 1;
}

int switch_3(char const *str, int i, va_list list)
{
    switch (str[i]) {
        case 'u':
            my_put_uint(va_arg(list, unsigned int), 0, 0, 0);
            return 0;
        case 'C':
            my_putchar(va_arg(list, int));
            return 0;
        case 'B':
            print_binary(va_arg(list, int));
            return 0;
    }
    return 1;
}
