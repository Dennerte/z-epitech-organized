/*
** EPITECH PROJECT, 2025
** flags.h
** File description:
** Flag handlers for my_printf
*/

#ifndef FLAGS_H
    #define FLAGS_H

    #include "my_printf.h"

typedef struct {
    char character;
    void (*func)(char flag, format_info_t *);
} flag_handler_t;

int flag_function(const char *format, int i, format_info_t *info);
void apply_flag_function(char flag, format_info_t *info);

void apply_width_padding(format_info_t *info, int content_len, char pad_char);
void apply_width_padding_right(format_info_t *info, int content_len);
void apply_sign_flag(format_info_t *info, int nb);
void apply_hash_flag(format_info_t *info, char conversion, int value);

extern const flag_handler_t flag_table[];

#endif
