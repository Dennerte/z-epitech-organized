/*
** EPITECH PROJECT, 2025
** my_putstr
** File description:
** Prints letters of string one by one
*/

#include "../my.h"

int my_putstr(char const *ptr)
{
    int i = 0;

    while (ptr[i] != '\0') {
        my_putchar(ptr[i]);
        i++;
    }
    return 0;
}
