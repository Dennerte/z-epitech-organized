/*
** EPITECH PROJECT, 2025
** print_hexadecimal
** File description:
** print_hexadecimal functions.
*/

#include "my_printf.h"
#include "../my.h"
#include "flags.h"

static int get_hex_len(unsigned long long nb)
{
    int len = 0;

    if (nb == 0)
        return 1;
    while (nb > 0) {
        nb /= 16;
        len++;
    }
    return len;
}

static void handle_hex_formatting(
    format_info_t *info,
    int len,
    char type,
    unsigned long long nb)
{
    if (!info)
        return;
    if (info->zero && !info->minus && info->hash && nb != 0) {
        apply_hash_flag(info, type, nb);
        apply_width_padding(info, len, '0');
    } else {
        apply_width_padding(info, len, info->zero ? '0' : ' ');
        apply_hash_flag(info, type, nb);
    }
}

static void fill_hex_buffer(
    unsigned long long nb,
    char *hexa,
    char *buffer,
    int *len)
{
    int i = 0;

    while (nb > 0) {
        buffer[i] = hexa[nb % 16];
        nb /= 16;
        i++;
    }
    *len = i;
}

static void print_hex_buffer(char *buffer, int len)
{
    int i;

    for (i = len - 1; i >= 0; i--)
        my_putchar(buffer[i]);
}

static int print_hexadecimal(
    unsigned long long nb,
    char *hexa,
    format_info_t *info)
{
    char buffer[32];
    int len = get_hex_len(nb);
    char type = (hexa[10] == 'a') ? 'x' : 'X';
    int buf_len = 0;

    if (info && info->hash && nb != 0)
        len += 2;
    handle_hex_formatting(info, len, type, nb);
    if (nb == 0) {
        my_putchar('0');
        if (info)
            apply_width_padding_right(info, len);
        return 1;
    }
    fill_hex_buffer(nb, hexa, buffer, &buf_len);
    print_hex_buffer(buffer, buf_len);
    if (info)
        apply_width_padding_right(info, len);
    return 0;
}

int print_hexadecimal_x(va_list *list, void *data)
{
    unsigned int nb = va_arg(*list, unsigned int);
    format_info_t *info = (format_info_t *)data;

    return print_hexadecimal(nb, "0123456789abcdef", (format_info_t *)data);
}

int print_hexadecimal_upper_x(va_list *list, void *data)
{
    unsigned int nb = va_arg(*list, unsigned int);
    format_info_t *info = (format_info_t *)data;

    return print_hexadecimal(nb, "0123456789ABCDEF", (format_info_t *)data);
}

int print_pointer(va_list *list, void *data)
{
    void *ptr = va_arg(*list, void *);
    format_info_t *info = (format_info_t *)data;

    if (!info) {
        my_putstr("0x");
        return print_hexadecimal(
            (unsigned long long)ptr,
            "0123456789abcdef",
            NULL);
    }
    my_putstr("0x");
    return print_hexadecimal(
        (unsigned long long)ptr,
        "0123456789abcdef",
        info);
}
