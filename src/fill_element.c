/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_element
*/

#include "../include/main.h"

element_t *fill_element(map_t *m)
{
    element_t *e = malloc(sizeof(element_t) * (m->elements + 1));

    for (int i = 0; i < m->elements; i++) {
        e[i].s = sfSprite_create();
        e[i].i = i;
    }
    fill_map_textures(e, m);
    fill_map_loc(e, m);
    return e;
}

void fill_map_loc(element_t *e, map_t *m)
{
    for (int i = 0; i < m->elements; i++) {
        e[i].position.x = m->loc[i][1] * 64;
        e[i].position.y = (m->loc[i][2] - 1) * 64 + 8;
        if (m->loc[i][0] == 2)
            e[i].position.y = (m->loc[i][2] - 1) * 64 + 8 +32;
    }
}
