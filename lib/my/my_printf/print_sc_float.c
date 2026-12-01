/*
** EPITECH PROJECT, 2025
** print_sc_float
** File description:
** print_sc_float functions.
*/

#include "my_printf.h"
#include "../my.h"


/*
** Counts the exponent for decimal scientific notation
*/
void exponent_count(double *nb, int **exponent)
{
    while (*nb >= 10.0) {
        *nb /= 10.0;
        (**exponent)++;
    }
    while (*nb > 0 && *nb < 1.0) {
        *nb *= 10.0;
        (**exponent)--;
    }
}

/*
** Prints a floating point number in scientific notation format
*/
void print_sc_float(double nb, int *exponent, format_info_t *info)
{
    int int_part;
    double frac_part;
    int frac;

    exponent_count(&nb, &exponent);
    int_part = (int)nb;
    if (nb < 0) {
        nb = -nb;
        frac_part = nb + int_part;
    } else {
        frac_part = nb - int_part;
    }
    my_put_nbr(int_part);
    my_putchar('.');
    frac = (int)(frac_part * 1000000 + 0.5);
    my_put_nbr(frac);
    if (frac == 0 || nb == 0) {
        my_putstr("00000");
    }
}

/*
** Prints the exponent part for scientific notation
*/
int print_exponent(int *exponent, format_info_t *info)
{
    if (*exponent >= 0) {
        my_putchar('+');
    } else {
        *exponent = - *exponent;
        my_putchar('-');
    }
    if (*exponent < 10) {
        my_putchar('0');
    }
    my_put_nbr(*exponent);
    return 0;
}

/*
** Prints a double in lowercase scientific notation
*/
int print_sc_float_e(va_list *list, void *data)
{
    int exponent = 0;
    double nb = va_arg(*list, double);
    format_info_t *info = (format_info_t *)data;

    print_sc_float(nb, &exponent, info);
    my_putstr("e");
    print_exponent(&exponent, info);
    return 0;
}

/*
** Prints a double in uppercase scientific notation
*/
int print_sc_float_upper_e(va_list *list, void *data)
{
    int exponent = 0;
    double nb = va_arg(*list, double);
    format_info_t *info = (format_info_t *)data;

    print_sc_float(nb, &exponent, info);
    my_putstr("E");
    print_exponent(&exponent, info);
    return 0;
}
