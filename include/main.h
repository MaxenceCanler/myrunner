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

void analyse_events(sfEvent e, data_t *d, char_t *c, int state);

void walk_char(data_t *d, char_t *c);

void set_texture_char_1(char_t *c, int i);

void my_hunter(const char *map);

void help_option(void);

void fill_char(char_t *c, data_t *d);

void moove_background(background_t *b, int speed);

void background_loop(data_t *d, background_t *b);

void char_loop_moove(data_t *d, char_t *c, char_c *c2);

void analyse_close(sfEvent e, data_t *d);

void analyse_slide(sfEvent e, char_t *c, data_t *d);

void analyse_jump(sfEvent e, char_t *c);

void char_jumping_start(data_t *d, char_t *c, char_c *c2);

void char_jumping(data_t *d, char_t *c, char_c *c2);

void char_one_moove(data_t *d, char_t *c, char_c *c2);

void analyse_slash(sfEvent e, char_t *c);

void char_falling(data_t *d, char_t *c, char_c *c2);

void char_sla_descending(data_t *d, char_t *c, char_c *c2);

void char_sla_ascending1(data_t *d, char_t *c, char_c *c2);

void char_sla_ascending2(data_t *d, char_t *c, char_c *c2);

void analyse_sla(sfEvent e, char_t *c);

char **read_file(const char *file);

char **fill_tab(char **tab, int len, const char *file);

int fill_len_l(const char *file);

char **malloc_tab(int len);

void fill_map(map_t *m, const char *map);

void map_loop(data_t *d, map_t *m, char_t *c);

int find_element(map_t *m);

int calc_width(char **tab);

int **fill_location(map_t *m);

void print_int(int **tab, int len);

element_t *fill_element(map_t *m);

void fill_map_textures(element_t *e, map_t *m);

void fill_map_textures_1(element_t *e, map_t *m, int i);

void fill_map_textures_0(element_t *e, int i);

void fill_map_loc(element_t *e, map_t *m);

void fill_map_textures_2(element_t *e, int i);

void char_dying(data_t *d, char_t *c, char_c *c2);

int detect_hitbox(data_t *d, int o);

int detect_under(map_t *m, int o);

void char_dying_lower(data_t *d, char_t *c, char_c *c2);

void char_falling_dying(data_t *d, char_t *c, char_c *c2);

void score_loop(data_t *d);

void menu(data_t *d, char_t *c, background_c *b);

void analyse_main_menu(sfEvent e, data_t *d);

int detect_sound(sfMouseButtonEvent e, data_t *d);

int detect_start(sfMouseButtonEvent e, data_t *d);

void game_loop(data_t *d, background_c *b, char_t *c);

void restart(data_t *d, char_t *c, const char *map);

void in_game(data_t *d, background_c *b, char_t *c);

void fill_menu2(menu_t *me);

void menu_start(data_t *d, char_t *c);

void fill_menu3(menu_t *me);

int detect_arrow1(sfMouseButtonEvent e, data_t *d);

int detect_arrow2(sfMouseButtonEvent e, data_t *d);

void menu_death(data_t *d, char_t *c);

void analyse_gameover(sfEvent e, data_t *d);

void fill_menu(menu_t *me);

void fill_menu4(menu_t *me);

int detect_start2(sfMouseButtonEvent e, data_t *d);

void analyse_pause(sfEvent e, data_t *d);

void analyse_escape(sfEvent e, data_t *d);

void menu_victory(data_t *d, char_t *c);

void menu_pause(data_t *d, char_t *c);

void resume(data_t *d, char_t *c);

void map_option(void);

void detect_obstacles(data_t *d, char_t *c);

int algo_text1(map_t *m, int i, element_t *e);

int algo_text16(char **t, int x, int y, int value);

void fix_map_loop(data_t *d);

#endif