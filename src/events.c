/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myhunter-maxence.canler
** File description:
** events
*/

#include "../include/main.h"

void analyse_events(sfEvent e, data_t *d, char_t *c)
{
    while (sfRenderWindow_pollEvent(d->window, &e)) {
        analyse_close(e, d, c);
        analyse_slide(e, d, c);
        analyse_jump(e, d, c);
        analyse_slash(e, d, c);
    }
}

void analyse_close(sfEvent e, data_t *d, char_t *c)
{
    if (e.type == sfEvtClosed) {
        sfRenderWindow_close(d->window);
        sfMusic_destroy(d->music);
    }
    if (e.type == sfEvtKeyPressed && e.key.code == sfKeyEscape) {
        sfRenderWindow_close(d->window);
        sfMusic_destroy(d->music);
    }
}
