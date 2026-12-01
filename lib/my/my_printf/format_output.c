/*
** EPITECH PROJECT, 2025
** format_output.c
** File description:
** Function that applies all the flags for my_printf
*/

#include "my_printf.h"

/*
** Parses and applies all flags in sequence
*/
static void apply_flags(
    const char *form,
    int *i,
    format_info_t *info,
    va_list *list
)
{
    while (form[*i] && check_flag(form, *i)) {
        flag_function(form, *i, info);
        (*i)++;
    }
}

/*
** Parses and applies width specification if present
*/
static void apply_width(
    const char *form,
    int *i,
    format_info_t *info,
    va_list *list
)
{
    if (form[*i] && check_width(form, *i)) {
        width_function(form, i, info, list);
    }
}

/*
** Parses and skips precision specification
** if present (because not implemented)
*/
static void apply_precision(
    const char *form,
    int *i,
    format_info_t *info,
    va_list *list
)
{
    if (form[*i] && check_precision(form, *i)) {
        precision_function(form, i, info, list);
    }
}

/*
** Parses and skips length modifiers if present (because not implemented)
*/
static void apply_length(
    const char *form,
    int *i,
    format_info_t *info
)
{
    while (form[*i] && check_length(form, *i)) {
        length_function(form, i, info);
    }
}

/*
** Identifies and calls the appropriate conversion function
*/
static void apply_conversion(
    const char *form,
    int *i,
    format_info_t *info,
    va_list *list)
{
    int j;
    int handled = 0;

    if (form[*i] && check_conversion(form, *i)) {
        info->conversion = form[*i];
        j = 0;
        while (conversion[j].character != '\0' &&
                conversion[j].character != info->conversion)
            j++;
        if (conversion[j].character != '\0') {
            conversion[j].func(list, info);
            handled = 1;
        }
    }
    if (handled)
        (*i)++;
}

/*
** Main format parsing function that calls on all flag-functions
*/
int format_output(const char *form, int i, va_list *list, format_info_t *info)
{
    apply_flags(form, &i, info, list);
    apply_width(form, &i, info, list);
    apply_precision(form, &i, info, list);
    apply_length(form, &i, info);
    apply_conversion(form, &i, info, list);
    return i;
}
