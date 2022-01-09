/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** char_jumping
*/

#include "../include/main.h"

void char_jumping_start(data_t *d, char_t *c, char_c *c2)
{
    c->position.y -= 11;
    c->jump += 11;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    if (c->jump >= 60) {
        d->m.pos_y--;
        c->jump = 0;
    }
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
    c->position.y -= 3;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    (c2->state == c2->frame) ? c2->state = 0 : 0;
    if (c->position.y <= (c->position2 - 192)) {
        c->state = 5;
        d->m.pos_y--;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
}

void char_falling(data_t *d, char_t *c, char_c *c2)
{
    c->position.y += 8;
    c->fall += 8;
    sfSprite_setPosition(c->char_s, c->position);
    c2->time = sfClock_getElapsedTime(c2->clock);
    c2->seconds = c2->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, c->char_s, NULL);
    sfRenderWindow_display(d->window);
    (c2->state == c2->frame) ? c2->state = 0 : 0;
    if (c->fall >= 64) {
        d->m.pos_y++;
        c->fall = 0;
    }
    if (c2->seconds > 0.01) {
        sfSprite_setTexture(c->char_s, c2->t[c2->state], sfFalse);
        sfClock_restart(c2->clock);
        c2->state += 1;
    }
    (detect_under(&d->m, 1) == 1) ? c->state = 0 : 0;
}

void detect_obstacles(data_t *d, char_t *c)
{
    (detect_under(&d->m, 1) == 0 && c->state <= 2) ? c->state = 5 : 0;
    (detect_hitbox(d, 1) == 1) ? c->state = 9 : 0;
    (detect_hitbox(d, 2) == 1 && c->state != 10) ? c->state = 9 : 0;
}