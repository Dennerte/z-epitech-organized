/*
** EPITECH PROJECT, 2025
** print_sc_hexadecimal
** File description:
** print_sc_hexadecimal functions.
*/

#include "my_printf.h"
#include "../my.h"

/*
** Counts the exponent for hexadecimal scientific notation
*/
int exponent_count_hexa(double *nb, int *exponent)
{
    if (*nb == 0.0) {
        return 1;
    }
    while (*nb >= 2.0) {
        *nb /= 2.0;
        (*exponent)++;
    }
    while (*nb > 0 && *nb < 1.0) {
        *nb *= 2.0;
        (*exponent)--;
    }
    return 0;
}

/*
** Prints the fractional part of a number in hexadecimal
*/
static int print_sc_hexadecimal(
    int frac,
    double frac_part,
    const char *hexa,
    format_info_t *info)
{
    for (int i = 0; i < 13; i++) {
        frac_part *= 16;
        frac = (int)frac_part;
        my_putchar(hexa[frac]);
        frac_part -= frac;
        if (frac_part == 0.0) {
            return 0;
        }
    }
    return 0;
}

/*
** Extracts and prints the fractional part of a floating point number
*/
void make_sc_hexadecimal(double nb, const char *hexa, format_info_t *info)
{
    int int_part;
    double frac_part;
    int frac;

    int_part = (int)nb;
    if (nb < 0) {
        nb = -nb;
        frac_part = nb + int_part;
    } else {
        frac_part = nb - int_part;
    }
    print_sc_hexadecimal(frac, frac_part, hexa, info);
}

/*
** Prints the exponent part for hexadecimal scientific notation
*/
int print_exponent_hexa(int *exponent, format_info_t *info)
{
    if (*exponent >= 0) {
        my_putchar('+');
    } else {
        *exponent = - *exponent;
        my_putchar('-');
    }
    my_put_nbr(*exponent);
    return 0;
}

/*
** Prints a double in lowercase hexadecimal scientific notation
*/
int print_sc_hexa_a(va_list *list, void *data)
{
    int exponent = 0;
    double nb = va_arg(*list, double);
    format_info_t *info = (format_info_t *)data;

    if (nb == 0.0) {
        my_putstr("0x0p+0");
        return 0;
    }
    exponent_count_hexa(&nb, &exponent);
    my_putstr("0x1.");
    make_sc_hexadecimal(nb, "0123456789abcdef", info);
    my_putstr("p");
    print_exponent_hexa(&exponent, info);
    return 0;
}

/*
** Prints a double in uppercase hexadecimal scientific notation
*/
int print_sc_hexa_upper_a(va_list *list, void *data)
{
    int exponent = 0;
    double nb = va_arg(*list, double);
    format_info_t *info = (format_info_t *)data;

    if (nb == 0.0) {
        my_putstr("0X0P+00");
        return 0;
    }
    exponent_count_hexa(&nb, &exponent);
    my_putstr("0X1.");
    make_sc_hexadecimal(nb, "0123456789ABCDEF", info);
    my_putstr("P");
    print_exponent_hexa(&exponent, info);
    return 0;
}
