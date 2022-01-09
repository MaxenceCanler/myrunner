/*
** EPITECH PROJECT, 2022
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** fill_menu
*/

#include "../include/main.h"

void fill_menu(menu_t *me)
{
    me->start_s = sfSprite_create();
    me->start_t = sfTexture_createFromFile("asset/start.png", NULL);
    sfSprite_setTexture(me->start_s, me->start_t, sfFalse);
    me->position1.x = 665;
    me->position1.y = 300;
    me->position2.x = 1650;
    me->position2.y = 775;
    me->sound_s = sfSprite_create();
    me->soundon_t = sfTexture_createFromFile("asset/sound.png", NULL);
    me->soundoff_t = sfTexture_createFromFile("asset/sound.png", NULL);
    sfSprite_setTexture(me->sound_s, me->soundon_t, sfFalse);
    me->rect.height = 250;
    me->rect.width = 250;
    me->rect.top = 0;
    me->rect.left = 0;
    me->sound = 1;
    me->state = 1;
    me->position3.x = 600;
    me->position3.y = 800;
    fill_menu2(me);
}

void fill_menu2(menu_t *me)
{
    me->rect2.height = 116;
    me->rect2.width = 112;
    me->rect2.top = 224;
    me->rect2.left = 0;
    me->position4.x = 1260;
    me->position4.y = 895;
    me->position5.x = 720;
    me->position5.y = 600;
    me->arrow1_s = sfSprite_create();
    me->arrow1_t = sfTexture_createFromFile("asset/arrow.png", NULL);
    me->arrow2_s = sfSprite_create();
    me->arrow2_t = sfTexture_createFromFile("asset/arrow.png", NULL);
    me->c_s = sfSprite_create();
    me->c1_t = sfTexture_createFromFile("asset/c/1/Idle/i1.png", NULL);
    me->c2_t = sfTexture_createFromFile("asset/c/2/Idle/i1.png", NULL);
    me->c3_t = sfTexture_createFromFile("asset/c/3/Idle/i1.png", NULL);
    fill_menu3(me);
}

void fill_menu3(menu_t *me)
{
    sfVector2f scale;

    scale.x = 0.5;
    scale.y = 0.5;
    sfSprite_setPosition(me->start_s, me->position1);
    sfSprite_setPosition(me->arrow1_s, me->position3);
    sfSprite_setPosition(me->arrow2_s, me->position4);
    sfSprite_setPosition(me->c_s, me->position5);
    sfSprite_setTextureRect(me->arrow1_s, me->rect2);
    sfSprite_setTextureRect(me->arrow2_s, me->rect2);
    sfSprite_setTexture(me->arrow1_s, me->arrow1_t, sfFalse);
    sfSprite_setTexture(me->arrow2_s, me->arrow2_t, sfFalse);
    sfSprite_setRotation(me->arrow2_s, 180.0);
    sfSprite_setScale(me->c_s, scale);
    me->gameover_s = sfSprite_create();
    me->gameover_t = sfTexture_createFromFile("asset/gameover.png", NULL);
    sfSprite_setTexture(me->gameover_s, me->gameover_t, sfFalse);
    me->position6.x = 690;
    me->position6.y = 300;
    fill_menu4(me);
}

void fill_menu4(menu_t *me)
{
    sfSprite_setPosition(me->gameover_s, me->position6);
    me->win_s = sfSprite_create();
    me->win_t = sfTexture_createFromFile("asset/victory.png", NULL);
    sfSprite_setTexture(me->win_s, me->win_t, sfFalse);
    me->position7.x = 670;
    me->position7.y = 300;
    sfSprite_setPosition(me->win_s, me->position7);
    me->clock = sfClock_create();
    me->seconds = 0.0;
    me->sound2 = 0;
}