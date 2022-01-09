/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** tools_map
*/

#include "../include/main.h"

int detect_hitbox(data_t *d, int o)
{
    int verif = 0;
    int i = 1;

    if ((d->m.pos_y + 3) >= 17)
        return 2;
    if (d->sneak == 1)
        i = 2;
    for (int j = i; j < 4; j++)
        (d->m.tab[d->m.pos_y + j][d->m.pos_x + 2] == (o + 48)) ? verif = 1 : 0;
    return verif;
}

int detect_under(map_t *m, int o)
{
    if ((m->pos_y + 4) > 17)
        return 2;
    if (m->tab[m->pos_y + 4][m->pos_x + 2] == (o + 48))
        return 1;
    return 0;
}

void print_int(int **tab, int len)
{
    for (int i = 0; i < len; i++) {
        for (int j = 0; j < 3; j++) {
            my_printf(" %i ", tab[i][j]);
        }
        my_putchar('\n');
    }
}