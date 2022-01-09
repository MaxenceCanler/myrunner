/*
** EPITECH PROJECT, 2022
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** analyse_menu_tools
*/

#include "../include/main.h"

int detect_sound(sfMouseButtonEvent e, data_t *d)
{
    if (e.x >= 1650 && e.x <= 1900 && e.y >= 775 && e.y <= 1025) {
        if (d->me.sound == 1) {
            d->me.position2.x = 1675;
            d->me.position2.y = 815;
            d->me.rect.top = 250;
            d->me.rect.left = 250;
            d->me.sound = 0;
            sfMusic_setVolume(d->music, 0.0);
            sfMusic_setVolume(d->victory, 0.0);
        } else if (d->me.sound == 0) {
            d->me.position2.x = 1650;
            d->me.position2.y = 775;
            d->me.rect.top = 0;
            d->me.rect.left = 0;
            d->me.sound = 1;
            sfMusic_setVolume(d->music, 10.0);
            sfMusic_setVolume(d->victory, 100.0);
        }
    }
    return 0;
}

int detect_arrow1(sfMouseButtonEvent e, data_t *d)
{
    if (e.x >= 600 && e.x <= (600 + 116) && e.y >= 800 && e.y <= (800 + 112)) {
        d->me.s--;
        if (d->me.s <= 0)
            d->me.s = 3;
    }
    return 0;
}

int detect_arrow2(sfMouseButtonEvent e, data_t *d)
{
    if (e.x >= 1150 && e.x <= (1150 + 116) && e.y >= 800 && e.y <= (800 + 112)) {
        d->me.s++;
        if (d->me.s >= 4)
            d->me.s = 1;
    }
    return 0;
}

int detect_start(sfMouseButtonEvent e, data_t *d)
{
    if (e.x >= 665 && e.x <= (665 + 512) && e.y >= 450 && e.y <= (450 + 220)) {
        d->state = 2;
    }
    return 0;
}
