/*
** EPITECH PROJECT, 2025
** flag_functions.c
** File description:
** Handles parsing and applying of printf flags
*/

#include "my_printf.h"

/*
** Parses and identifies a flag character from the format string
*/
int flag_function(const char *format, int i, format_info_t *info)
{
    for (int j = 0; flag_table[j].character != '\0'; j++) {
        if (flag_table[j].character == format[i]) {
            apply_flag_function(flag_table[j].character, info);
            return 1;
        }
    }
    return 0;
}

/*
** Sets the appropriate flag in the format_info struct
*/
void apply_flag_function(char flag, format_info_t *info)
{
    if (flag == '+' && !info->plus)
        info->plus = 1;
    if (flag == '-' && !info->minus)
        info->minus = 1;
    if (flag == '0' && !info->zero)
        info->zero = 1;
    if (flag == ' ' && !info->space)
        info->space = 1;
    if (flag == '#' && !info->hash)
        info->hash = 1;
}
