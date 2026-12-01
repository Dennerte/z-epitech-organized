/*
** EPITECH PROJECT, 2025
** width_functions.c
** File description:
** All width related functions for applying to %
*/

#include "my_printf.h"

/*
** Parses and sets the width in the format_info struct
*/
int width_function(
    const char *format,
    int *i,
    format_info_t *info,
    va_list *list)
{
    info->width = 0;
    if (format[*i] == '*') {
        width_star(info, list);
        (*i)++;
        return 1;
    }
    if (format[*i] >= '0' && format[*i] <= '9') {
        while (format[*i] >= '0' && format[*i] <= '9') {
            info->width = info->width * 10 + (format[*i] - '0');
            (*i)++;
        }
        return 1;
    }
    return 0;
}

/*
** Retrieves width value from va_list when * is used
*/
void width_star(format_info_t *info, va_list *list)
{
    info->width = va_arg(*list, int);
}
