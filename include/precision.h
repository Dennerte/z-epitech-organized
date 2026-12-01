/*
** EPITECH PROJECT, 2025
** precision.h
** File description:
** Precision handlers for my_printf
*/

#ifndef PRECISION_H
    #define PRECISION_H

    #include <stdarg.h>
    #include "my_printf.h"

int precision_function(
    const char *format,
    int *i,
    format_info_t *info,
    va_list *list
);
void precision_star(format_info_t *info, va_list *list);

#endif
