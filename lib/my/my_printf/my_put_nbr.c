/*
** EPITECH PROJECT, 2025
** Task 7
** File description:
** Task 7 of day 3.
*/

#include "../my.h"

int my_put_nbr(int n)
{
    char c;

    if (n == -2147483648) {
        my_putchar('-');
        my_putchar('2');
        my_put_nbr(147483648);
        return 0;
    }
    if (n < 0) {
        my_putchar('-');
        n = -n;
    }
    if (n > 9) {
        my_put_nbr(n / 10);
    }
    c = '0' + (n % 10);
    my_putchar(c);
    return 0;
}
