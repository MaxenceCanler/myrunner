/*
** EPITECH PROJECT, 2021
** B-PSU-100-LIL-1-1-bsmyprintf-maxence.canler
** File description:
** add_str
*/

#include <stdlib.h>
#include "../../include/my.h"

char *add_str(char *str, char c)
{
    int len = my_strlen(str);
    char *res = malloc(sizeof(char) * (len + 2));
    res[0] = c;
    my_strcat(res, str);
    return res;
}