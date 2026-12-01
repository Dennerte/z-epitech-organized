/*
** EPITECH PROJECT, 2025
** add_flag.c
** File description:
** Flag functions implementation for my_printf
*/

#include "my_printf.h"
#include "../my.h"

/*
** Applies left padding based on width specification
** Uses the specified padding character (space or zero)
*/
void apply_width_padding(format_info_t *info, int content_len, char pad_char)
{
    int padding;

    if (info->width <= content_len)
        return;
    padding = info->width - content_len;
    if (!info->minus) {
        for (int i = 0; i < padding; i++)
            my_putchar(pad_char);
    }
}

/*
** Applies right padding based on width specification
** Only works if minus flag is set (left-align)
*/
void apply_width_padding_right(format_info_t *info, int content_len)
{
    int padding;

    if (info->width <= content_len || !info->minus)
        return;
    padding = info->width - content_len;
    for (int i = 0; i < padding; i++)
        my_putchar(' ');
}

/*
** Applies sign flags (+, space)
** Prints '-' for negative numbers
** Prints '+' if plus flag is set and number is non-negative
** Prints ' ' if space flag is set and no other sign is printed
*/
void apply_sign_flag(format_info_t *info, int nb)
{
    if (nb < 0) {
        my_putchar('-');
    }
    if (info->plus) {
        if (nb < 0)
            return;
        my_putchar('+');
    }
    if (info->space) {
        if (nb < 0 || info->plus)
            return;
        my_putchar(' ');
    }
}

/*
** Applies hash flag for alternate form conversions
*/
void apply_hash_flag(format_info_t *info, char conversion, int value)
{
    if (!info->hash || value == 0)
        return;
    if (conversion == 'x')
        my_putstr("0x");
    if (conversion == 'X')
        my_putstr("0X");
    if (conversion == 'o')
        my_putchar('0');
}
