/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myhunter-maxence.canler
** File description:
** window
*/

#include "../include/main.h"

void create_window(const char *map)
{
    data_t d;
    char_t c;
    background_c b;

    fill_data(&d, &b, &c, map);
    sfRenderWindow_setFramerateLimit(d.window, 60);
    sfMusic_play(d.music);
    while (sfRenderWindow_isOpen(d.window)) {
        sfMusic_setLoop(d.music, sfTrue);
        analyse_events(d.event, &d, &c);
        sfRenderWindow_clear(d.window, sfBlack);
        map_loop(&d, &d.m, &c);
        background_loop(&d, &b.b3);
        background_loop(&d, &b.b2);
        background_loop(&d, &b.b1);
        char_loop(&d, &c);
    }
}

void background_loop(data_t *d, background_t *b)
{
    b->time = sfClock_getElapsedTime(b->clock);
    b->seconds = b->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, b->bgrnd_s, NULL);
    sfRenderWindow_drawSprite(d->window, b->bgrnd_s2, NULL);
    if (b->seconds > 0.01) {
        sfRenderWindow_drawSprite(d->window, b->bgrnd_s, NULL);
        moove_background(d, b, b->speed);
        sfClock_restart(b->clock);
    }
}

void char_loop(data_t *d, char_t *c)
{
    (c->state == 0) ? char_loop_moove(d, c, &c->w) : 0;
    (c->state == 1) ? char_loop_moove(d, c, &c->s) : 0;
    (c->state == 2) ? char_one_moove(d, c, &c->sl) : 0;
    (c->state == 3) ? char_jumping_start(d, c, &c->js) : 0;
    (c->state == 4) ? char_jumping(d, c, &c->jl) : 0;
    (c->state == 5) ? char_falling(d, c, &c->f) : 0;
    (c->state == 6) ? char_sla_ascending1(d, c, &c->sla) : 0;
    (c->state == 7) ? char_sla_ascending2(d, c, &c->sla) : 0;
    (c->state == 8) ? char_sla_descending(d, c, &c->sla) : 0;
}

void map_loop(data_t *d, map_t *m, char_t *c)
{
    m->time = sfClock_getElapsedTime(m->clock);
    m->seconds = m->time.microseconds / 1000000.0;
    if (m->seconds > 0.01) {
        sfClock_restart(m->clock);
    }  
}
