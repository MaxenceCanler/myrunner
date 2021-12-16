/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** char_jumping
*/

#include "../include/main.h"

void char_jumping_start(data_t *d, char_t *c, char_c *c2)
{
    c->position.y -= 12;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->state == c2->frame) {
        c->state = 4;
        c2->state = 0;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}

void char_jumping(data_t *d, char_t *c, char_c *c2)
{
    c->position.y -= (10 - c2->frame);
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    (c2->state == c2->frame) ? c2->state = 0 : 0;
    (c->position.y <= (c->position2 - 200)) ? c->state = 5 : 0;
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}

void char_falling(data_t *d, char_t *c, char_c *c2)
{
    c->position.y += 7;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    (c2->state == c2->frame) ? c2->state = 0 : 0;
    if (c->position.y >= 770) {
        c->state = 0;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}
