/*
** EPITECH PROJECT, 2025
** tables.c
** File description:
** All handler tables
*/

#include "my_printf.h"

// Flags struct
const flag_handler_t flag_table[] = {
    {'+', apply_flag_function},
    {'-', apply_flag_function},
    {'0', apply_flag_function},
    {' ', apply_flag_function},
    {'#', apply_flag_function},
    {'\0', NULL}
};

// Length struct
const length_handler_t length_table[] = {
    {"hh", NULL},
    {"h", NULL},
    {"ll", NULL},
    {"l", NULL},
    {"L", NULL},
    {NULL, NULL}
};

// Conversion struct
const conversion_handler_t conversion[] = {
    {'d', print_int},
    {'i', print_int},
    {'s', print_str},
    {'c', print_char},
    {'x', print_hexadecimal_x},
    {'X', print_hexadecimal_upper_x},
    {'a', print_sc_hexa_a},
    {'A', print_sc_hexa_upper_a},
    {'o', print_octal},
    {'u', print_unsigned_int},
    {'f', print_float_f},
    {'F', print_float_upper_f},
    {'e', print_sc_float_e},
    {'E', print_sc_float_upper_e},
    {'%', print_percent},
    {'\0', NULL}
};
