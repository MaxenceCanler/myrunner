/*
** EPITECH PROJECT, 2021
** my_swap.c
** File description:
** task01
*/

#include "../../include/my.h"

char *my_strcat(char *dest , char const *src)
{
    int len = my_strlen(dest);
    int i = 0;

    for (int i = 0; i < my_strlen(src) + 1; i++)
        dest[len + i] = src[i];
    return dest;
}
