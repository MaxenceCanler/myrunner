/*
** EPITECH PROJECT, 2021
** B-CPE-110-LIL-1-1-BSQ-maxence.canler
** File description:
** print_tab
*/

#include "../../include/my.h"
#include <unistd.h>

void print_tab(char **tab)
{
    for (int i = 0; i < 17; i++) {
        for (int j = 0; tab[i][j]; j++)
            my_putchar(tab[i][j]);
        my_printf("$");
        my_putchar('\n');
    }
    my_putchar('\n');
}
