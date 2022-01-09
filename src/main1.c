/*
** EPITECH PROJECT, 2021
** src
** File description:
** main
*/

#include "../include/main.h"

int main(int ac, char const **av)
{
    if (ac == 2) {
        if (av[1][0] == '-' && av[1][1] == 'h') {
            help_option();
            return 0;
        } else if (av[1][0] == '-' && av[1][1] == 'm') {
            map_option();
            return 0;
        } else
            my_hunter(av[1]);
    }
    else
        my_printf("Please insert a map or a flag.\n");
    return 0;
}

void my_hunter(const char *map)
{
    create_window(map);
}

void help_option(void)
{
    my_printf("\nFinite runner created with CSFML.\n\n\n");
    my_printf("USAGE\n");
    my_printf("    ./my_runner map.txt\n\n");
    my_printf("OPTIONS\n");
    my_printf("    -h print the usage and quit.\n");
    my_printf("    -m print the usage of the map and quit.\n\n\n");
    my_printf("USER INTERACTIONS\n");
    my_printf("    SPACE_KEY  jump.\n");
    my_printf("    LSHIFT_KEY slide.\n");
    my_printf("    ESCAPE_KEY display pause menu.\n");
    my_printf("    F4_KEY shutdown my_runner.\n");
    my_printf("    LEFT_CLICK attack.\n\n\n");
    my_printf("INFO\n");
    my_printf("    In case of Victory or GameOver\n");
    my_printf("    please click on Enter or LeftClick\n");
    my_printf("    to go back on the main menu, have fun !\n\n\n");
}

void map_option(void)
{
    my_printf("\nRules :\n");
    my_printf("    Map must have 17 lines and only 17 \n");
    my_printf("    Use only spaces or number between 0 and 2\n");
    my_printf("    To win the game you must indicate in the map\n");
    my_printf("    One char in map represents 64 * 64 on the screen\n\n\n");
    my_printf("Numbers\n");
    my_printf("    0: Victory\n");
    my_printf("    1: Solid Ground\n");
    my_printf("    2: Spike\n\n\n");
}
