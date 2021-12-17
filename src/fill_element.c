/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_element
*/

#include "../include/main.h"

void fill_element(map_t *m)
{
    element_t e[m->elements];

    for (int i = 0; i < m->elements; i++)
        e[i].element_s = sfSprite_create();
    for (int i = 0; i < m->elements; i++) {
        e[i].element_s = sfSprite_create();
    }
}

int **fill_location(map_t *m)
{
    int **tab[3][m->elements];
    int count;

    for (int i = 0; i < m->elements; i++)
        tab[0][i] = i;
    for (int i = 0; i < m->len; i++) {
        for (int j = 0; j < m->width; j++)
            if (m->tab[i][j] >= '0' && m->tab[i][j] <= '9') {
                tab[1][count] = i;
                tab[2][count] = j;
                count++;
            }
    }
}

int find_element(map_t *m)
{
    int n = 0;

    for (int i = 0; i < m->len; i++) {
        for (int j = 0; j < m->width; j++)
            (m->tab[i][j] >= '0' && m->tab[i][j] <= '9') ? n++ : 0;
    }
    return n;
}
