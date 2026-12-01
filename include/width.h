/*
** EPITECH PROJECT, 2025
** width.h
** File description:
** Width handlers for my_printf
*/

#ifndef WIDTH_H
    #define WIDTH_H

    #include <stdarg.h>
    #include "my_printf.h"

int width_function(
    const char *format,
    int *i,
    format_info_t *info,
    va_list *list
);
void width_star(format_info_t *info, va_list *list);

#endif
