/*
** EPITECH PROJECT, 2021
** B-CPE-110-LIL-1-1-BSQ-maxence.canler
** File description:
** print_tab
*/

#include "../../include/my.h"
#include <unistd.h>

void print_tab(char **tab, int length, int width)
{
    for (int i = 0; i < length; i++) {
        write(1, tab[i], width);
        my_putchar('\n');
    }
}
