/*
** EPITECH PROJECT, 2025
** CSFML main
** File description:
** .
*/

#include "my.h"
#include "shell.h"

int main(int argc, char **argv)
{
    linked_list_t *list = NULL;

    (void)argc;
    return workshop_shell(&list, argv);
}
