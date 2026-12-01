/*
** EPITECH PROJECT, 2025
** my_strdup
** File description:
** Function that allocates memory and copies the string into it.
*/

#include "my.h"

char *my_strdup(char const *src)
{
    int n;
    char *temp;
    int i = 0;

    if (!src)
        return NULL;
    n = my_strlen(src);
    temp = malloc((n + 1) * sizeof(char));
    while (src[i] != '\0') {
        temp[i] = src[i];
        i++;
    }
    temp[i] = '\0';
    return temp;
}
