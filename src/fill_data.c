/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myhunter-maxence.canler
** File description:
** fill_data
*/

#include "../include/main.h"

void fill_background(background_t *b, char *file, int speed)
{
    b->bgrnd_s = sfSprite_create();
    b->bgrnd_s2 = sfSprite_create();
    b->clock = sfClock_create();
    b->position1.x = 0;
    b->position1.y = 0;
    b->position2.x = 1920;
    b->position2.y = 0;
    b->bgrnd_t_1_1 = sfTexture_createFromFile(file, NULL);
    sfSprite_setTexture(b->bgrnd_s, b->bgrnd_t_1_1, sfFalse);
    b->bgrnd_t_1_2 = sfTexture_createFromFile(file, NULL);
    sfSprite_setTexture(b->bgrnd_s2, b->bgrnd_t_1_2, sfFalse);
    b->speed = speed;
}

void fill_general(data_t *d)
{
    d->name = malloc(sizeof(char) * 10);
    d->name = "My_Runner";
    d->vmode.width = 1920;
    d->vmode.height = 1080;
    d->window = sfRenderWindow_create(d->vmode, d->name, sfDefaultStyle, 0);
    d->score = 0;
    d->music = sfMusic_createFromFile("asset/music.ogg");
}

void fill_map(map_t *m, char *map)
{
    m->tab = read_file(map);
    m->position_x = 2;
    m->position_y = 2;
    m->clock = sfClock_create();
}

void fill_data(data_t *d, background_c *b, char_t *c, char *map)
{
    fill_char(c);
    fill_general(d);
    fill_background(&b->b1, "asset/b/1.png", 4);
    fill_background(&b->b2, "asset/b/2.png", 2);
    fill_background(&b->b3, "asset/b/3.png", 1);
    fill_map(&d->m, map);
}
