/*
** EPITECH PROJECT, 2021
** my.h
** File description:
** my of h files
*/

#ifndef _MY_H
    #define _MY_H

    #include <stdarg.h>

void my_putchar(char c);

char *my_strstr(char *str, char const *to_find);

int my_isneg(int nb);

int my_strcmp(char const *s1, char const *s2);

int my_put_nbr(int nb);

int my_strncmp(char const *s1, char const *s2, int n);

void my_swap(int *a, int *b);

char *my_strupcase(char *str);

int my_putstr(char const *str);

char *my_strlowcase(char *str);

int my_strlen(char const *str);

char *my_strcapitalize(char *str);

int my_getnbr(char const *str);

int my_str_isalpha(char const *str);

void my_sort_int_array(int *tab, int size);

int my_str_isnum(char const *str);

int my_compute_power_rec(int nb, int power);

int my_str_islower(char const *str);

int my_compute_square_root(int nb);

int my_str_isupper(char const *str);

int my_is_prime(int nb);

int my_str_isprintable(char const *str);

int my_find_prime_sup(int nb);

int my_showstr(char const *str);

char *my_strcpy(char *dest, char const *src);

int my_showmem(char const *str, int size);

char *my_strncpy(char *dest, char const *src, int n);

char *my_strcat(char *dest, char const *src);

char *my_revstr(char *str);

char *my_strncat(char *dest, char const *src, int nb);

char *my_strdup(char *str);

char *add_str(char *str, char c);

int my_printf(char const *str2, ...);

int switch_1(char const *str, int i,  va_list list);

int percentage(char const *str, int i, va_list list);

void print_binary(unsigned int);

int switch_2(char const *str, int i,  va_list list);

void my_putstr_super(char *str);

void my_putstr_super_2(char c);

void print_octal(unsigned int i, unsigned int temp, int len, int count);

void print_hexa_maj(unsigned int i, int temp, int count, int len);

void print_hexa_min(unsigned int i, int temp, int count, int len);

int switch_3(char const *str, int i, va_list list);

char *print_hexa_2(char *res, int v, int count);

void my_put_uint(unsigned int i, unsigned int temp, int len, int count);

void print_tab(char **tab, int length, int width);

char *int_to_str_fix(char *str, int i);

char *int_to_str_neg(char *str, int i);

char *int_to_str(int i);

#endif
