/*
** EPITECH PROJECT, 2025
** my_printf
** File description:
** Main function of the my_printf
*/

#include "my_printf.h"
#include "../my.h"

/*
** Resets all fields in the format_info struct to default values
*/
int reset_values_struct(format_info_t *info)
{
    info->plus = 0;
    info->minus = 0;
    info->zero = 0;
    info->space = 0;
    info->hash = 0;
    info->width = 0;
    info->precision = 0;
    info->precision_specified = 0;
    info->length = 0;
    info->conversion = 0;
    return 0;
}

/*
** Main printf function that formats and prints output
*/
int my_printf(const char *format, ...)
{
    va_list list;
    format_info_t info = {0};

    va_start(list, format);
    for (int i = 0; format[i] != '\0'; i++) {
        if (format[i] == '%') {
            i = format_output(format, i + 1, &list, &info) - 1;
            reset_values_struct(&info);
        } else {
            my_putchar(format[i]);
        }
    }
    va_end(list);
    return 0;
}
