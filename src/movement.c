/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** slide
*/

#include "../include/main.h"

void char_loop_moove(data_t *d, char_t *c, char_c *c2)
{
    c->position.y = (760 - (12 - d->m.pos_y)* 64);
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    (c2->state == c2->frame) ? c2->state = 0 : 0;
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}

void char_one_moove(data_t *d, char_t *c, char_c *c2)
{
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->state == c2->frame) {
        c->state = 0;
        c2->state = 0;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}

void char_dying(data_t *d, char_t *c, char_c *c2)
{
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->state == c2->frame) {
            d->state = 1;
            c2->state = 0;
            c->state = 0;
            d->me.state = 2;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}

void char_falling_dying(data_t *d, char_t *c, char_c *c2)
{
    c->position.y += 2;
    sfSprite_setPosition(c->char_s, c->position);
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c2->state == c2->frame) {
        d->state = 1;
        c2->state = 0;
        c->state = 0;
        d->me.state = 2;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}
