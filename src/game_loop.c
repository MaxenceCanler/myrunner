/*
** EPITECH PROJECT, 2022
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** game_loop
*/

#include "../include/main.h"

void game_loop(data_t *d, background_c *b, char_t *c)
{
    background_loop(d, &b->b3);
    background_loop(d, &b->b2);
    map_loop(d, &d->m, c);
    score_loop(d);
    char_loop(d, c);
}

void score_loop(data_t *d)
{
    d->score++;
    sfText_setString(d->text_score, int_to_str(d->score));
    sfRenderWindow_drawText(d->window, d->text_score, NULL);
}

void background_loop(data_t *d, background_t *b)
{
    b->time = sfClock_getElapsedTime(b->clock);
    b->seconds = b->time.microseconds / 1000000.0;
    sfRenderWindow_drawSprite(d->window, b->bgrnd_s, NULL);
    sfRenderWindow_drawSprite(d->window, b->bgrnd_s2, NULL);
    if (b->seconds > 0.01) {
        sfRenderWindow_drawSprite(d->window, b->bgrnd_s, NULL);
        moove_background(b, b->speed);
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
    (c->state == 9) ? char_dying(d, c, &c->d) : 0;
    (c->state == 10) ? char_falling_dying(d, c, &c->d) : 0;
}

void map_loop(data_t *d, map_t *m, char_t *c)
{
    m->time = sfClock_getElapsedTime(m->clock);
    m->seconds = m->time.microseconds / 1000000.0;
    for (int i = 0; i < m->elements; i++)
        sfRenderWindow_drawSprite(d->window, m->e[i].s, NULL);
    if (m->seconds > 0.01) {
        if (m->counter_loc == 16) {
            m->counter_loc = 0;
            m->pos_x++;
        }
        for (int i = 0; i < m->elements; i++, m->e[i].position.x -= 4)
            sfSprite_setPosition(m->e[i].s, m->e[i].position);
        m->counter_loc++;
        sfClock_restart(m->clock);
    }
    if (detect_hitbox(d, 0) == 1) {
        d->state = 1;
        d->me.state = 3;
        sfMusic_play(d->victory);
        d->me.sound2 = 0;
        sfMusic_setVolume(d->music, 0.0);
    }
    detect_obstacles(d, c);
}
