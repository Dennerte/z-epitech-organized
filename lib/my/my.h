/*
** EPITECH PROJECT, 2025
** Main header - My library
** File description:
** Central include for all my library files and functions
*/

#ifndef MY_H
    #define MY_H

    #include <unistd.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <fcntl.h>
    #include <string.h>

typedef enum type_e {
    ACTUATOR,
    DEVICE,
    PROCESSOR,
    SENSOR,
    WIRE,
} type_t;

typedef struct linked_list_s {
    char *type;
    char *name;
    int *id;
    struct linked_list_s *next;
} linked_list_t;

typedef struct sort_ctx_s {
    char *sort_type;
    int reverse;
} sort_ctx_t;

char *my_strdup(const char *str);
int my_strcmp(const char *s1, const char *s2);
int my_strlen(const char *str);
int my_putchar(char c);
int my_putstr(const char *str);
int my_put_nbr(int n);
int my_printf(const char *format, ...);
int my_getnbr(char const *str);
void reverse_list(linked_list_t *current,
    linked_list_t **prev,
    linked_list_t **next);

#endif
