/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myhunter-maxence.canler
** File description:
** events
*/

#include "../include/main.h"

void analyse_events(sfEvent e, data_t *d, char_t *c, int state)
{
    while (sfRenderWindow_pollEvent(d->window, &e)) {
        analyse_close(e, d);
        if (state == 1) {
            analyse_slide(e, c, d);
            analyse_jump(e, c);
            analyse_slash(e, c);
            analyse_escape(e, d);
        }
        (state == 2) ? analyse_main_menu(e, d) : 0;
        (state == 3) ? analyse_gameover(e, d) : 0;
        (state == 4) ? analyse_pause(e, d) : 0;
    }
}

void analyse_close(sfEvent e, data_t *d)
{
    if (e.type == sfEvtClosed) {
        sfMusic_destroy(d->music);
        sfMusic_destroy(d->victory);
        sfRenderWindow_close(d->window);
    }
    if (e.type == sfEvtKeyPressed && e.key.code == sfKeyF4) {
        sfMusic_destroy(d->music);
        sfMusic_destroy(d->victory);
        sfRenderWindow_close(d->window);
    }
}

void analyse_escape(sfEvent e, data_t *d)
{
    if (e.type == sfEvtKeyPressed && e.key.code == sfKeyEscape) {
        d->state = 1;
        d->me.state = 4;
    }
}