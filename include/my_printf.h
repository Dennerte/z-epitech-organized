/*
** EPITECH PROJECT, 2025
** my_printf.h
** File description:
** Header file for the my_printf
*/

#ifndef MY_PRINTF_H
    #define MY_PRINTF_H

    #include <stdarg.h>
    #include <unistd.h>
    #include "format_info.h"
    #include "flags.h"
    #include "width.h"
    #include "precision.h"
    #include "length.h"
    #include "conversion.h"

// Main function
int my_printf(const char *format, ...);
int reset_values_struct(format_info_t *info);

// Format output function
int format_output(
    const char *format,
    int i,
    va_list *list,
    format_info_t *info
);

// Check functions for format specifiers
int check_flag(const char *format, int i);
int check_width(const char *format, int i);
int check_precision(const char *format, int i);
int check_length(const char *format, int i);
int check_conversion(const char *format, int i);

#endif
