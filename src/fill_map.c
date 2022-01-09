/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_map
*/

#include "../include/main.h"

void fill_map(map_t *m, const char *map)
{
    m->tab = read_file(map);
    m->pos_x = 2;
    m->pos_y = 12;
    m->clock = sfClock_create();
    m->len = 17;
    m->width = calc_width(m->tab);
    m->elements = find_element(m);
    m->loc = fill_location(m);
    m->e = fill_element(m);
    m->counter_loc = 0;
}

int calc_width(char **tab)
{
    int i = 0;

    for (i = 0; tab[0][i] != '\0'; i++);
    return i;
}

int **fill_location(map_t *m)
{
    int **tab = malloc(sizeof(int *) * (m->elements + 1));
    int ct = 0;
    char c;

    tab[m->elements] = NULL;
    for (int i = 0; i < m->elements; i++)
        tab[i] = malloc(sizeof(int) * 3);
    for (int i = 0; i < 17; i++) {
        for (int j = 0; j < m->width; j++) {
            c = m->tab[i][j];
            (c >= '0' && c <= '9') ? tab[ct][0] = (c - 48) : 0;
            (c >= '0' && c <= '9') ? tab[ct][1] = j : 0;
            (c >= '0' && c <= '9') ? tab[ct][2] = i : 0;
            (c >= '0' && c <= '9') ? ct++ : 0;
        }
    }
    return tab;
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

void fix_map_loop(data_t *d)
{
    d->state = 1;
    d->me.state = 3;
    sfMusic_play(d->victory);
    d->me.sound2 = 0;
    sfMusic_setVolume(d->music, 0.0);
}