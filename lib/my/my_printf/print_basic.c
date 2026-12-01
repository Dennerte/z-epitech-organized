/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** Print functions for the my_printf project
*/

#include "my_printf.h"
#include "../my.h"
#include "flags.h"

/*
** Helper function to calculate the length of an integer when printed
*/
static int get_int_len(int nb)
{
    int len = 0;
    int tmp = (nb < 0) ? -nb : nb;

    if (nb == 0)
        return 1;
    while (tmp > 0) {
        tmp /= 10;
        len++;
    }
    return len;
}

/*
** Helper function to print an integer with flags applied
*/
static void print_int_with_flags(format_info_t *info, int nb, int len)
{
    if (info->zero && !info->minus) {
        apply_sign_flag(info, nb);
        apply_width_padding(info, len, '0');
        my_put_nbr((nb < 0) ? -nb : nb);
    } else {
        apply_width_padding(info, len, ' ');
        apply_sign_flag(info, nb);
        my_put_nbr((nb < 0) ? -nb : nb);
    }
    apply_width_padding_right(info, len);
}

/*
** Prints a integer
*/
int print_int(va_list *list, void *data)
{
    int nb = va_arg(*list, int);
    format_info_t *info = (format_info_t *)data;
    int len;

    if (!info) {
        my_put_nbr(nb);
        return 0;
    }
    len = get_int_len(nb);
    if (nb < 0 || info->plus || info->space)
        len++;
    print_int_with_flags(info, nb, len);
    return 0;
}

/*
** Prints a single character
*/
int print_char(va_list *list, void *data)
{
    char c = (char)va_arg(*list, int);
    format_info_t *info = (format_info_t *)data;

    if (!info) {
        my_putchar(c);
        return 0;
    }
    apply_width_padding(info, 1, ' ');
    my_putchar(c);
    apply_width_padding_right(info, 1);
    return 0;
}

/*
** Prints a string
*/
int print_str(va_list *list, void *data)
{
    char *str = va_arg(*list, char *);
    format_info_t *info = (format_info_t *)data;
    int len;

    if (str == NULL)
        str = "(null)";
    len = my_strlen(str);
    if (!info) {
        my_putstr(str);
        return 0;
    }
    apply_width_padding(info, len, ' ');
    my_putstr(str);
    apply_width_padding_right(info, len);
    return 0;
}

/*
** Prints a literal percent sign
*/
int print_percent(va_list *list, void *data)
{
    format_info_t *info = (format_info_t *)data;

    (void)list;
    if (!info) {
        my_putchar('%');
        return 0;
    }
    my_putchar('%');
    return 0;
}
