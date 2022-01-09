/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** read_file
*/

#include "../include/main.h"

char **read_file(const char *file)
{
    char **tab = NULL;
    int len = 0;

    len = fill_len_l(file);
    tab = malloc_tab(len);
    tab = fill_tab(tab, len, file);
    return tab;
}

char **fill_tab(char **tab, int len, const char *file)
{
    int fd;
    char buf[2];
    int i = 0;
    int j = 0;

    fd = open(file, O_RDONLY);
    buf[0] = '\0';
    for (i = 0; i < 17; i++, j = 0) {
        for (j = 0; j < (len - 1); j++) {
            read(fd, buf, 1);
            tab[i][j] = buf[0];
        }
        read(fd, buf, 1);
        tab[i][j] = '\0';
    }
    close(fd);
    return tab;
}

char **malloc_tab(int len)
{
    char **tab = NULL;

    tab = malloc(sizeof(char *) * 18);
    for (int i = 0; i < 18; i++) {
        tab[i] = malloc(sizeof(char) * (len + 1));
    }
    return tab;
}

int fill_len_l(const char *file)
{
    int len = 0;
    int fd;
    int i = 0;
    char buf[2];

    fd = open(file, O_RDONLY);
    buf[0] = '\0';
    for (i = 0; buf[0] != '\n'; i++) {
        read(fd, buf, 1);
        len++;
    }
    close(fd);
    return (len);
}
