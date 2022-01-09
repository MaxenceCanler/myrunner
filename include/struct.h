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

typedef struct element_s {
    sfSprite *s;
    sfTexture *t;
    sfVector2f position;
    int i;
} element_t;

typedef struct map_s {
    char **tab;
    int elements;
    int **loc;
    int len;
    int width;
    int pos_x;
    int pos_y;
    int counter_loc;
    sfClock *clock;
    sfTime time;
    float seconds;
    element_t *e;
} map_t;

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
    int jump;
    int fall;
    int skin;
    char_c w;
    char_c s;
    char_c js;
    char_c jl;
    char_c f;
    char_c sl;
    char_c sla;
    char_c d;
} char_t;

typedef struct menu_s {
    sfSprite *start_s;
    sfSprite *sound_s;
    sfTexture *start_t;
    sfTexture *soundon_t;
    sfTexture *soundoff_t;
    sfVector2f position1;
    sfVector2f position2;
    sfVector2f position3;
    sfVector2f position4;
    sfVector2f position5;
    sfIntRect rect;
    sfIntRect rect2;
    sfSprite *arrow1_s;
    sfTexture *arrow1_t;
    sfSprite *arrow2_s;
    sfTexture *arrow2_t;
    sfSprite *c_s;
    sfTexture *c1_t;
    sfTexture *c2_t;
    sfTexture *c3_t;
    sfSprite *gameover_s;
    sfTexture *gameover_t;
    sfVector2f position6;
    sfSprite *win_s;
    sfTexture *win_t;
    sfVector2f position7;
    int sound;
    int state;
    int s;
    sfClock *clock;
    sfTime time;
    float seconds;
    int sound2;
} menu_t;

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
    sfMusic *victory;
    map_t m;
    int state;
    sfFont* font_score;
    sfText* text_score;
    sfVector2f position_score;
    menu_t me;
    int sneak;
} data_t;

#endif