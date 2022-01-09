/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_map_textures
*/

#include "../include/main.h"

void fill_map_textures(element_t *e, map_t *m)
{
    for (int i = 0; i < m->elements; i++) {
        (m->loc[i][0] == 0) ? fill_map_textures_0(e, i) : 0;
        (m->loc[i][0] == 1) ? fill_map_textures_1(e, m, i) : 0;
        (m->loc[i][0] == 2) ? fill_map_textures_2(e, i) : 0;
    }
}

void fill_map_textures_1(element_t *e, map_t *m, int i)
{
    char *file = malloc(50);

    my_strcpy(file, "asset/o/ground");
    my_strcat(file, int_to_str(algo_text1(m, i, e)));
    my_strcat(file, ".png");
    e[i].t = sfTexture_createFromFile(file, NULL);
    sfSprite_setTexture(e[i].s, e[i].t, sfFalse);
}

void fill_map_textures_2(element_t *e, int i)
{
    char *file = malloc(50);

    my_strcpy(file, "asset/o/spikes.png");
    e[i].t = sfTexture_createFromFile(file, NULL);
    sfSprite_setTexture(e[i].s, e[i].t, sfFalse);
}

void fill_map_textures_0(element_t *e, int i)
{
    char *file = malloc(50);

    my_strcpy(file, "asset/o/end");
    my_strcat(file, ".jpg");
    e[i].t = sfTexture_createFromFile(file, NULL);
    sfSprite_setTexture(e[i].s, e[i].t, sfFalse);
}