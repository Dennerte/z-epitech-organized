/*
** EPITECH PROJECT, 2025
** length_functions.c
** File description:
** All length related functions for applying to %
*/

#include "my_printf.h"

/*
** Parses length modifiers (h, hh, l, ll, L) from format string
** Skips over the length modifier but doesn't apply it
*/
int length_function(const char *format, int *i, format_info_t *info)
{
    const char *code;

    if (!format || !i || !info)
        return 0;
    for (int j = 0; length_table[j].code; j++) {
        code = length_table[j].code;
        if (format[*i] != code[0])
            continue;
        if (code[1] && format[*i + 1] != code[1])
            continue;
        (*i) += (code[1]) ? 2 : 1;
        return 1;
    }
    return 0;
}
