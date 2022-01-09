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

    d.state = 1;
    d.me.s = 1;
    fill_data(&d, &b, &c, map);
    sfMusic_setVolume(d.music, 10.0);
    sfRenderWindow_setFramerateLimit(d.window, 60);
    sfMusic_play(d.music);
    while (sfRenderWindow_isOpen(d.window)) {
        (d.state == 0) ? in_game(&d, &b, &c) : 0;
        (d.state == 1) ? menu(&d, &c, &b) : 0;
        (d.state == 2) ? restart(&d, &c, map) : 0;
        (d.state == 3) ? resume(&d, &c) : 0;
    }
}

void in_game(data_t *d, background_c *b, char_t *c)
{
    sfMusic_setLoop(d->music, sfTrue);
    analyse_events(d->event, d, c, 1);
    sfRenderWindow_clear(d->window, sfBlack);
    game_loop(d, b, c);
}

void restart(data_t *d, char_t *c, const char *map)
{
    fill_map(&d->m, map);
    fill_char(c, d);
    d->score = 0;
    d->state = 0;
}

void resume(data_t *d, char_t *c)
{
    fill_char(c, d);
    d->state = 0;
    d->score--;
}
