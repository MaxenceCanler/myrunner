/*
** EPITECH PROJECT, 2022
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** game_over
*/

#include "../include/main.h"

void menu(data_t *d, char_t *c, background_c *b)
{
    sfRenderWindow_clear(d->window, sfBlack);
    background_loop(d, &b->b3);
    background_loop(d, &b->b2);
    (d->me.state == 1) ? menu_start(d, c) : 0;
    (d->me.state == 2) ? menu_death(d, c) : 0;
    if (d->me.state == 3) {
        if (d->me.sound2 == 0) {
            sfClock_restart(d->me.clock);
            d->me.sound2 = 1;
        }
        menu_victory(d, c);
    }
    (d->me.state == 4) ? menu_pause(d, c) : 0;
    sfRenderWindow_display(d->window);
}

void menu_start(data_t *d, char_t *c)
{
    sfMusic_stop(d->victory);
    if (d->me.sound == 1)
        sfMusic_setVolume(d->music, 10.0);
    analyse_events(d->event, d, c, 2);
    (d->me.s == 1) ? sfSprite_setTexture(d->me.c_s, d->me.c1_t, sfFalse) : 0;
    (d->me.s == 2) ? sfSprite_setTexture(d->me.c_s, d->me.c2_t, sfFalse) : 0;
    (d->me.s == 3) ? sfSprite_setTexture(d->me.c_s, d->me.c3_t, sfFalse) : 0;
    sfRenderWindow_drawSprite(d->window, d->me.arrow1_s, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.arrow2_s, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.start_s, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.c_s, NULL);
    sfSprite_setPosition(d->me.sound_s, d->me.position2);
    sfSprite_setTextureRect(d->me.sound_s, d->me.rect);
    sfRenderWindow_drawSprite(d->window, d->me.sound_s, NULL);
}

void menu_pause(data_t *d, char_t *c)
{
    analyse_events(d->event, d, c, 4);
    (d->me.s == 1) ? sfSprite_setTexture(d->me.c_s, d->me.c1_t, sfFalse) : 0;
    (d->me.s == 2) ? sfSprite_setTexture(d->me.c_s, d->me.c2_t, sfFalse) : 0;
    (d->me.s == 3) ? sfSprite_setTexture(d->me.c_s, d->me.c3_t, sfFalse) : 0;
    sfRenderWindow_drawSprite(d->window, d->me.arrow1_s, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.arrow2_s, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.start_s, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.c_s, NULL);
    sfSprite_setPosition(d->me.sound_s, d->me.position2);
    sfSprite_setTextureRect(d->me.sound_s, d->me.rect);
    sfRenderWindow_drawSprite(d->window, d->me.sound_s, NULL);
    sfText_setString(d->text_score, int_to_str(d->score));
    sfRenderWindow_drawText(d->window, d->text_score, NULL);
}

void menu_victory(data_t *d, char_t *c)
{
    d->me.time = sfClock_getElapsedTime(d->me.clock);
    d->me.seconds = d->me.time.microseconds / 1000000.0;
    if (d->me.seconds > 5.1) {
        sfMusic_stop(d->victory);
        sfMusic_setVolume(d->music, 10.0);
        sfClock_restart(d->me.clock);
        d->me.sound2 = 0;
    }
    analyse_events(d->event, d, c, 3);
    sfRenderWindow_drawText(d->window, d->text_score, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.win_s, NULL);
}

void menu_death(data_t *d, char_t *c)
{
    analyse_events(d->event, d, c, 3);
    sfRenderWindow_drawText(d->window, d->text_score, NULL);
    sfRenderWindow_drawSprite(d->window, d->me.gameover_s, NULL);
}