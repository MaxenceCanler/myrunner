/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_char
*/

#include "../include/main.h"

void fill_char_t(char_c *c, int frame, char *file2, int skin)
{
    char *file = malloc(50);

    for (int i = 0; i < frame; i++) {
        my_strcpy(file, "asset/c/");
        my_strcat(file, int_to_str(skin));
        my_strcat(file, file2);
        my_strcat(file, int_to_str(i));
        my_strcat(file, ".png");
        c->t[i] = sfTexture_createFromFile(file, NULL);
    }
    c->state = 0;
    c->clock = sfClock_create();
    c->frame = frame;
}

void fill_char(char_t *c, data_t *d)
{
    c->char_s = sfSprite_create();
    fill_char_t(&c->w, 24, "/Walking/w", d->me.s);
    fill_char_t(&c->s, 6, "/Sliding/s", d->me.s);
    fill_char_t(&c->js, 6, "/Jump Start/js", d->me.s);
    fill_char_t(&c->jl, 6, "/Jump Loop/jl", d->me.s);
    fill_char_t(&c->f, 6, "/Falling Down/f", d->me.s);
    fill_char_t(&c->sl, 12, "/Slashing/sl", d->me.s);
    fill_char_t(&c->d, 15, "/Dying/d", d->me.s);
}