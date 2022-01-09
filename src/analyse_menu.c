/*
** EPITECH PROJECT, 2022
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** analyse_menu
*/

#include "../include/main.h"

void analyse_main_menu(sfEvent e, data_t *d)
{
    if (e.type == sfEvtMouseButtonPressed) {
        if (e.mouseButton.button == sfMouseLeft) {
            detect_sound(e.mouseButton, d);
            detect_start(e.mouseButton, d);
            detect_arrow1(e.mouseButton, d);
            detect_arrow2(e.mouseButton, d);
        }
    }
}

void analyse_gameover(sfEvent e, data_t *d)
{
    if (e.type == sfEvtKeyPressed) {
        (e.key.code == sfKeyEnter) ? d->me.state = 1 : 0;
    } else if (e.type == sfEvtMouseButtonPressed) {
        if (e.mouseButton.button == sfMouseLeft)
            d->me.state = 1;
    }
}

void analyse_pause(sfEvent e, data_t *d)
{
    if (e.type == sfEvtMouseButtonPressed) {
        if (e.mouseButton.button == sfMouseLeft) {
            detect_sound(e.mouseButton, d);
            detect_start2(e.mouseButton, d);
            detect_arrow1(e.mouseButton, d);
            detect_arrow2(e.mouseButton, d);
        }
    }
}

int detect_start2(sfMouseButtonEvent e, data_t *d)
{
    if (e.x >= 665 && e.x <= (665 + 512) && e.y >= 450 && e.y <= (450 + 220)) {
        d->state = 3;
    }
    return 0;
}
