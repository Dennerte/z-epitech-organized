/*
** EPITECH PROJECT, 2025
** my_putchar
** File description:
** Funtion that prints a character and count how
** many times it is used.
*/

#include "../my.h"

int my_putchar(char c)
{
    write(1, &c, 1);
    return 0;
}
