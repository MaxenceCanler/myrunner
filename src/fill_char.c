/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_char
*/

#include "../include/main.h"

void fill_char_t(char_c *c, int frame, char *file2)
{
    char *file = malloc(100);

    for (int i = 0; i < frame; i++) {
        my_strcpy(file, "asset/c/");
        my_strcat(file, file2);
        my_strcat(file, int_to_str(i));
        my_strcat(file, ".png");
        c->t[i] = sfTexture_createFromFile(file, NULL);       
    }
    c->state = 0;
    c->clock = sfClock_create();
    c->frame = frame;
}

void fill_char(char_t *c)
{
    c->char_s = sfSprite_create();
    sfVector2f scale = {0.3, 0.3};
    sfSprite_setScale(c->char_s, scale);
    c->state = 0;
    c->position.x = 128;
    c->position.y = 770;
    c->position2 = 0;
    fill_char_t(&c->w, 24, "Walking/w");
    fill_char_t(&c->s, 6, "Sliding/s");
    fill_char_t(&c->js, 6, "Jump Start/js");
    fill_char_t(&c->jl, 6, "Jump Loop/jl");
    fill_char_t(&c->f, 6, "Falling Down/f");
    fill_char_t(&c->sl, 12, "Slashing/sl");
    fill_char_t(&c->sla, 6, "Slashing in The Air/sla");
}