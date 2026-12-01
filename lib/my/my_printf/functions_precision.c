/*
** EPITECH PROJECT, 2025
** precision_functions.c
** File description:
** All precision related functions for applying to %
*/

#include "my_printf.h"

/*
** Parses precision from format string
** Currently only skips over precision, doesn't apply it
*/
int precision_function(
    const char *form,
    int *i,
    format_info_t *info,
    va_list *list)
{
    (*i)++;
    if (form[*i] == '*') {
        precision_star(info, list);
        (*i)++;
        return 1;
    }
    while (form[*i] >= '0' && form[*i] <= '9') {
        (*i)++;
    }
    return 1;
}

/*
** takes precision value from va_list when .* is used
*/
void precision_star(format_info_t *info, va_list *list)
{
    (void)info;
    va_arg(*list, int);
}
