/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** analyse_movement
*/

#include "../include/main.h"

void analyse_slide(sfEvent e, char_t *c, data_t *d)
{
    if (e.type == sfEvtKeyPressed && e.key.code == sfKeyLShift) {
        if (c->state == 0) {
            c->state = 1;
            d->sneak = 1;
        }
    }
    if (e.type == sfEvtKeyReleased && e.key.code == sfKeyLShift) {
        if (c->state == 1) {
            c->state = 0;
            d->sneak = 0;
        }
    }
}

void analyse_jump(sfEvent e, char_t *c)
{
    if (e.type == sfEvtKeyPressed && e.key.code == sfKeySpace) {
        if (c->state == 0) {
            c->jump = 0;
            c->fall = 0;
            c->state = 3;
            c->position2 = c->position.y;
        }
    }
}

void analyse_slash(sfEvent e, char_t *c)
{
    if (e.type == sfEvtMouseButtonPressed) {
        if (e.mouseButton.button == sfMouseLeft && c->state == 0)
            c->state = 2;
    }
}

void analyse_sla(sfEvent e, char_t *c)
{
    if (e.mouseButton.button == sfMouseLeft && c->state == 3) {
        c->state = 6;
        c->js.state = 0;
    }
    if (e.mouseButton.button == sfMouseLeft && c->state == 4) {
        c->state = 7;
        c->jl.state = 0;
    }
    if (e.mouseButton.button == sfMouseLeft && c->state == 5) {
        c->state = 8;
        c->f.state = 0;
    }
}
