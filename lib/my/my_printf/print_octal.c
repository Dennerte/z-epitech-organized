/*
** EPITECH PROJECT, 2025
** print_octal
** File description:
** All the printfunctions for the mini_printf
*/

#include "my_printf.h"
#include "../my.h"
#include "flags.h"

/*
** Calculates the number of octal digits needed to represent a number
*/
static int get_octal_len(unsigned int nb)
{
    int len = 0;

    if (nb == 0)
        return 1;
    while (nb > 0) {
        nb /= 8;
        len++;
    }
    return len;
}

/*
** Handles formatting for octal output with flags
*/
static void handle_octal_formatting(
    format_info_t *info,
    int len,
    unsigned int nb)
{
    if (!info)
        return;
    if (info->zero && !info->minus && info->hash && nb != 0) {
        apply_hash_flag(info, 'o', nb);
        apply_width_padding(info, len, '0');
    } else {
        apply_width_padding(info, len, info->zero ? '0' : ' ');
        apply_hash_flag(info, 'o', nb);
    }
}

/*
** Converts an unsigned int to octal and fills a buffer
*/
static void fill_octal_buffer(unsigned int nb, char *buffer, int len)
{
    int i = 0;

    while (nb > 0 && i < 32) {
        buffer[i] = (nb % 8) + '0';
        nb /= 8;
        i++;
    }
    for (i = i - 1; i >= 0; i--) {
        my_putchar(buffer[i]);
    }
}

/*
** Prints an unsigned integer in octal format
*/
int print_octal(va_list *list, void *data)
{
    unsigned int nb = va_arg(*list, unsigned int);
    format_info_t *info = (format_info_t *)data;
    char buffer[32];
    int len = get_octal_len(nb);
    int buf_len = 0;

    if (info && info->hash && nb != 0)
        len += 1;
    handle_octal_formatting(info, len, nb);
    if (nb == 0) {
        my_putchar('0');
        if (info)
            apply_width_padding_right(info, len);
        return 1;
    }
    fill_octal_buffer(nb, buffer, buf_len);
    if (info)
        apply_width_padding_right(info, len);
    return 0;
}
