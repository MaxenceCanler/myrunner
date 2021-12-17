/*
** EPITECH PROJECT, 2021
** B-MUL-100-LIL-1-1-myrunner-maxence.canler
** File description:
** read_file
*/

#include "../include/main.h"

char **read_file(const char *file)
{
    char **tab;
    char *len_le;
    int *value = malloc(sizeof(int) * 3);
    int *len = malloc(sizeof(int) * 2);

    value[0] = 0;
    value[1] = 0;
    value[2] = 0;
    len[0] = 17;
    len[1] = fill_len_l(file);
    tab = malloc_tab(tab, len);
    tab = fill_tab(tab, len, file);
    return tab;
}

char **fill_tab(char **tab, int *len, const char *file)
{
    int fd;
    int a = (len[0] * (len[1] + 1));
    char *buf = malloc(sizeof(char) * (a + 10));
    int count = 0;

    fd = open(file, O_RDONLY);
    buf[0] = '\0';
    read(fd, buf, a);
    for (int i = 0; i < (len[0] + 1); i++) {
        for (int j = 0; j < (len[1] + 1); j++, count++)
            tab[i][j] = buf[count];
    }
    close(fd);
    return tab;
}

char **malloc_tab(char **tab, int *len)
{
    tab = malloc(sizeof(char *) * (len[0] + 1));
    for (int i = 0; i < (len[0] + 1); i++)
        tab[i] = malloc(sizeof(char) * (len[1] + 1));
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
    return (len - 1);
}
