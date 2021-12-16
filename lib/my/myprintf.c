/*
** EPITECH PROJECT, 2021
** B-PSU-100-LIL-1-1-bsmyprintf-maxence.canler
** File description:
** myprintf
*/

#include "../../include/my.h"
#include <stdarg.h>

int my_printf(char const *str, ...)
{
    va_list list;

    va_start(list, str);
    for (int i = 0; str[i]; i++) {
        if (str[i] == '%') {
            i = percentage(str, i, list);
        } else
            my_putchar(str[i]);
    }
    va_end(list);
    return 0;
}
