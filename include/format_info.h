/*
** EPITECH PROJECT, 2025
** format_info.h
** File description:
** Definitions struct
*/

#ifndef FORMAT_INFO_H
    #define FORMAT_INFO_H

typedef struct format_info {
    int plus;
    int minus;
    int zero;
    int space;
    int hash;
    int width;
    int precision;
    int precision_specified;
    int length;
    char conversion;
} format_info_t;

#endif
