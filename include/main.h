/*
** EPITECH PROJECT, 2021
** main.h
** File description:
** main of h files
*/

#ifndef _MAIN_H
    #define _MAIN_H

    #include <unistd.h>

    #include <sys/types.h>

    #include <SFML/Graphics.h>

    #include <SFML/Window.h>

    #include <SFML/Audio.h>

    #include <stdlib.h>

    #include <fcntl.h>

    #include "struct.h"

    #include "my.h"

void create_window(const char *map);

void char_loop(data_t *d, char_t *c);

void fill_char_w(char_t *c);

void fill_background(background_t *b, char *file, int speed);

void fill_general(data_t *d);

void fill_data(data_t *d, background_c *b, char_t *c, const char *map);

void analyse_events(sfEvent e, data_t *d, char_t *c);

void walk_char(data_t *d, char_t *c);

void set_texture_char_1(char_t *c, int i);

void my_hunter(const char *map);

void help_option(void);

void fill_char(char_t *c);

void moove_background(data_t *d, background_t *b, int speed);

void background_loop(data_t *d, background_t *b);

void char_loop_moove(data_t *d, char_t *c, char_c *c2);

void analyse_close(sfEvent e, data_t *d, char_t *c);

void analyse_slide(sfEvent e, data_t *d, char_t *c);

void analyse_jump(sfEvent e, data_t *d, char_t *c);

void char_jumping_start(data_t *d, char_t *c, char_c *c2);

void char_jumping(data_t *d, char_t *c, char_c *c2);

void char_one_moove(data_t *d, char_t *c, char_c *c2);

void analyse_slash(sfEvent e, data_t *d, char_t *c);

void char_falling(data_t *d, char_t *c, char_c *c2);

void char_sla_descending(data_t *d, char_t *c, char_c *c2);

void char_sla_ascending1(data_t *d, char_t *c, char_c *c2);

void char_sla_ascending2(data_t *d, char_t *c, char_c *c2);

void analyse_sla(sfEvent e, data_t *d, char_t *c);

char **read_file(const char *file);

char **fill_tab(char **tab, int *len, const char *file);

int fill_len_l(const char *file);

char **malloc_tab(char **tab, int *len);

void fill_map(map_t *m, const char *map);

void map_loop(data_t *d, map_t *m, char_t *c);

int find_element(map_t *m);

int find_element(map_t *m);

int calc_width(char **tab);

int **fill_location(map_t *m);

#endif