/*
** EPITECH PROJECT, 2022
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** algo_textures
*/

#include "../include/main.h"

int algo_text1(map_t *m, int i, element_t *e)
{
    int value = 1;
    int x = m->loc[i][1];
    int y = m->loc[i][2];
    char **t = m->tab;

    (x == 0) ? value = 3 : 0;
    (t[y - 1][x] != '1') ? value = 1 : 0;
    (y == 16 && t[y][x - 1] != '1' && t[y][x + 1] == '1') ? value = 3 : 0;
    (y == 16 && t[y][x - 1] == '1' && t[y][x + 1] != '1') ? value = 4 : 0;
    (t[y - 1][x] == '1') ? value = 2 : 0;
    value = algo_text16(t, x, y, value);
    return value;
}

int algo_text16(char **t, int x, int y, int value)
{
    if (y < 16) {
        if (t[y + 1][x] != '1' && t[y][x - 1] != '1' && t[y][x + 1] != '1')
            value = 6;
        if (t[y + 1][x] != '1' && t[y][x - 1] != '1' && t[y][x + 1] == '1')
            value = 5;
        if (t[y + 1][x] != '1' && t[y][x - 1] == '1' && t[y][x + 1] != '1')
            value = 7;
    }
    if (y < 16) {
        if (t[y + 1][x] != '1' && t[y][x - 1] == '1' && t[y][x + 1] == '1')
            value = 6;
    }
    return value;
}