/*
** EPITECH PROJECT, 2021
** main.h
** File description:
** main of h files
*/

#ifndef _STRUCT_H
    #define _STRUCT_H

    #include <SFML/Graphics.h>

    #include <SFML/Window.h>

    #include <stdlib.h>

typedef struct map_s {
    char **tab;
    int elements;
    int **location;
    int len;
    int width;
    int position_x;
    int position_y;
    sfClock *clock;
    sfTime time;
    float seconds;
} map_t;

typedef struct element_s {
    sfSprite *element_s;
    sfTexture *element_t;
    sfVector2f position;
} element_t;

typedef struct char_c {
    sfTexture *t[24];
    int state;
    sfClock *clock;
    sfTime time;
    float seconds;
    int frame;
} char_c;

typedef struct char_s {
    sfSprite *char_s;
    int state;
    sfVector2f position;
    sfVector2f hitboxa;
    sfVector2f hitboxb;
    int position2;
    char_c w;
    char_c s;
    char_c js;
    char_c jl;
    char_c f;
    char_c sl;
    char_c sla;
} char_t;

typedef struct background_s {
    sfSprite *bgrnd_s;
    sfSprite *bgrnd_s2;
    sfTexture *bgrnd_t_1_1;
    sfTexture *bgrnd_t_1_2;
    sfClock *clock;
    sfTime time;
    float seconds;
    sfVector2f position1;
    sfVector2f position2;
    int speed;
} background_t;

typedef struct background_c_t {
    background_t b1;
    background_t b2;
    background_t b3;
} background_c;

typedef struct data_s {
    char *name;
    sfRenderWindow *window;
    sfEvent event;
    sfVideoMode vmode;
    int score;
    sfMusic *music;
    map_t m;
} data_t;

#endif