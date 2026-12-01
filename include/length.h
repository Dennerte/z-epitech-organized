/*
** EPITECH PROJECT, 2025
** length.h
** File description:
** Length handlers for my_printf
*/

#ifndef LENGTH_H
    #define LENGTH_H

    #include "my_printf.h"

typedef struct {
    const char *code;
    void (*func)(format_info_t *);
} length_handler_t;

int length_function(const char *format, int *i, format_info_t *info);

extern const length_handler_t length_table[];

#endif
