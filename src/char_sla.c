/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** char_sla
*/

#include "../include/main.h"

void char_sla_ascending1(data_t *d, char_t *c, char_c *c2)
{
    c->position.y -= 12;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
    if (c2->state == c2->frame) {
        c2->state = 0;
        c->state = 5;
    }
}

void char_sla_ascending2(data_t *d, char_t *c, char_c *c2)
{
    c->position.y -= (10 - c2->frame);
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
    if (c2->state == c2->frame) {
        c2->state = 0;
        c->state = 5;
    }
}

void char_sla_descending(data_t *d, char_t *c, char_c *c2)
{
    (c->position.y < 770) ? c->position.y += 7 : 0;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->state == c2->frame) {
        c2->state = 0;
        if (c->position.y >= 770)
            c->state = 0;
        else
            c->state = 5;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}
