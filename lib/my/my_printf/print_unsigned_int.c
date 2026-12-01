/*
** EPITECH PROJECT, 2025
** print_unsigned_int
** File description:
** .
*/

#include "my_printf.h"
#include "../my.h"
#include "flags.h"

static int get_unsigned_len(unsigned int nb)
{
    int len = 0;

    if (nb == 0)
        return 1;
    while (nb > 0) {
        nb /= 10;
        len++;
    }
    return len;
}

void my_put_unsigned_nbr(unsigned int nb, format_info_t *info)
{
    unsigned int div = 1;

    if (nb == 0) {
        my_putchar('0');
        return;
    }
    while (nb / div >= 10) {
        div *= 10;
    }
    while (div > 0) {
        my_putchar((nb / div) % 10 + '0');
        nb %= div;
        div /= 10;
    }
}

int print_unsigned_int(va_list *list, void *data)
{
    unsigned int nb = va_arg(*list, unsigned int);
    format_info_t *info = (format_info_t *)data;
    int len = get_unsigned_len(nb);

    if (!info) {
        my_put_unsigned_nbr(nb, info);
        return 0;
    }
    apply_width_padding(info, len, info->zero ? '0' : ' ');
    my_put_unsigned_nbr(nb, info);
    apply_width_padding_right(info, len);
    return 0;
}
