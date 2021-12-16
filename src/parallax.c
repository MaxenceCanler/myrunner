/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** parallax
*/

#include "../include/main.h"

void moove_background(data_t *d, background_t *b, int speed)
{
    b->position1.x -= speed;
    b->position2.x -= speed;
    (b->position1.x <= -1920) ? b->position1.x = 0 : 0;
    (b->position2.x <= 0) ? b->position2.x = 1920 : 0;
    sfSprite_setPosition(b->bgrnd_s, b->position1);
    sfSprite_setPosition(b->bgrnd_s2, b->position2);
}
