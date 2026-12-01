/*
** EPITECH PROJECT, 2025
** conversion.h
** File description:
** Conversion handlers for my_printf
*/

#ifndef CONVERSION_H
    #define CONVERSION_H

    #include <stdarg.h>
    #include "my_printf.h"

typedef struct {
    char character;
    int (*func)(va_list *, void *);
} conversion_handler_t;

// Function prototypes for conversion handlers
int print_int(va_list *list, void *data);
int print_char(va_list *list, void *data);
int print_str(va_list *list, void *data);
int print_percent(va_list *list, void *data);
int print_hexadecimal_x(va_list *list, void *data);
int print_hexadecimal_upper_x(va_list *list, void *data);
int print_sc_hexa_a(va_list *list, void *data);
int print_sc_hexa_upper_a(va_list *list, void *data);
int print_octal(va_list *list, void *data);
int print_unsigned_int(va_list *list, void *data);
int print_float_f(va_list *list, void *data);
int print_float_upper_f(va_list *list, void *data);
int print_sc_float_e(va_list *list, void *data);
int print_sc_float_upper_e(va_list *list, void *data);
int print_pointer(va_list *list, void *data);

// Extern declaration of the conversion table
extern const conversion_handler_t conversion[];

#endif
