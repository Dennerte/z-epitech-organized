/*
** EPITECH PROJECT, 2025
** my_strlen
** File description:
** Counts and returns the number of characters found in a string
*/

#include "../my.h"

int my_strlen(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }
    return i;
}
