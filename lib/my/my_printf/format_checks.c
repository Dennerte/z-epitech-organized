/*
** EPITECH PROJECT, 2025
** format_checks
** File description:
** Function that checks for format specifiers
*/

#include "my_printf.h"

/*
** Checks if the character at position i is a valid flag
*/
int check_flag(const char *format, int i)
{
    for (int j = 0; flag_table[j].character != '\0'; j++) {
        if (flag_table[j].character == format[i])
            return 1;
    }
    return 0;
}

/*
** Checks if the character at position i is a width specifier
*/
int check_width(const char *format, int i)
{
    return (format[i] == '*' || (format[i] >= '0' && format[i] <= '9'));
}

/*
** Checks if the character at position i is a precision specifier
*/
int check_precision(const char *format, int i)
{
    return (format[i] == '.');
}

/*
** Checks if the character(s) at position i form a length modifier
*/
int check_length(const char *format, int i)
{
    const char *code;

    for (int j = 0; length_table[j].code != NULL; j++) {
        code = length_table[j].code;
        if (format[i] == code[0] &&
            (code[1] == '\0' || format[i + 1] == code[1]))
            return 1;
    }
    return 0;
}

/*
** Checks if the character at position i is a valid conversion specifier
*/
int check_conversion(const char *format, int i)
{
    for (int j = 0; conversion[j].character != '\0'; j++) {
        if (conversion[j].character == format[i])
            return 1;
    }
    return 0;
}
