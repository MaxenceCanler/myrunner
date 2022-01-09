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
    d->vmode.bitsPerPixel = 32;
    d->window = sfRenderWindow_create(d->vmode, d->name, sfDefaultStyle, 0);
    d->score = 0;
    d->music = sfMusic_createFromFile("asset/music.ogg");
    d->victory = sfMusic_createFromFile("asset/victory.ogg");
    d->text_score = sfText_create();
    d->font_score = sfFont_createFromFile("asset/f/score.ttf");
    d->position_score.x = 865;
    d->position_score.y = 200;
    sfText_setFont(d->text_score, d->font_score);
    sfText_setCharacterSize(d->text_score, 150);
    sfText_setPosition(d->text_score, d->position_score);
    d->sneak = 0;
}

void fill_data(data_t *d, background_c *b, char_t *c, const char *map)
{
    fill_char(c, d);
    fill_general(d);
    fill_background(&b->b1, "asset/b/1.png", 4);
    fill_background(&b->b2, "asset/b/2.png", 2);
    fill_background(&b->b3, "asset/b/3.png", 1);
    fill_menu(&d->me);
    fill_map(&d->m, map);
    c->position.x = 128;
    c->position.y = 760;
    c->state = 0;
    c->position2 = 0;
    c->jump = 0;
    c->fall = 0;
}
