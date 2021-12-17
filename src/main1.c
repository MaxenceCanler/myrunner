/*
** EPITECH PROJECT, 2021
** src
** File description:
** main
*/

#include "../include/main.h"

int main(int ac, char const **av)
{
    char **map;

    if (ac == 2 && av[1][0] == '-' && av[1][1] == 'h') {
        help_option();
        return 0;
    } else if (ac == 2)
        my_hunter(av[1]);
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
    my_printf("\n=====> Help Menu My_Hunter <=====\n\n");
    my_printf("    - Left clic to destroy duck.\n");
    my_printf("    - Echap or left clic in the cross to leave the game.\n");
    my_printf("    - If duck reach the limit of the screen,\n");
    my_printf("    - The game stop and your score appear.\n\n");
    my_printf("    - Have fun and Good luck!.\n");
    my_printf("\n=====> Help Menu My_Hunter <=====\n\n");
}
