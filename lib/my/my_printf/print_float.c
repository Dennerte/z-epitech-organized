/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** Print functions for the my_printf project
*/

#include "my_printf.h"
#include "../my.h"

/*
** Prints a floating point number with 6 decimal places
*/
int print_float(double nb, format_info_t *info)
{
    int int_part = (int)nb;
    double frac_part;
    int frac;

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
    return 0;
}

/*
** Checks if a double is positive or negative infinity
*/
static int if_inf(double *nb)
{
    return (*nb == 1.00 / 0.00) || (*nb == -1.00 / 0.00);
}

/*
** Checks if a double is negative infinity
*/
static int if_neg_inf(double *nb)
{
    return (*nb == -1.00 / 0.00);
}

/*
** Handles special floating point values NAN and Infinity
*/
static void handle_nan_inf(double nb, format_info_t *info, int uppercase)
{
    if (nb != nb) {
        if (uppercase)
            my_putstr("NAN");
        else
            my_putstr("nan");
        return;
    }
    if (if_inf(&nb)) {
        if (if_neg_inf(&nb))
            my_putchar('-');
        if (uppercase)
            my_putstr("INF");
        else
            my_putstr("inf");
    }
}

/*
** Prints a double in lowercase decimal notation (%f)
*/
int print_float_f(va_list *list, void *data)
{
    double nb = va_arg(*list, double);
    format_info_t *info = (format_info_t *)data;

    if (nb != nb || if_inf(&nb)) {
        handle_nan_inf(nb, info, 0);
        return 0;
    }
    print_float(nb, info);
    if (nb == 0)
        my_putstr("00000");
    return 0;
}

/*
** Prints a double in uppercase decimal notation (%F)
*/
int print_float_upper_f(va_list *list, void *data)
{
    double nb = va_arg(*list, double);
    format_info_t *info = (format_info_t *)data;

    if (nb != nb || if_inf(&nb)) {
        handle_nan_inf(nb, info, 1);
        return 0;
    }
    print_float(nb, info);
    if (nb == 0)
        my_putstr("00000");
    return 0;
}
