/*
** EPITECH PROJECT, 2025
** functions_display.c
** File description:
** .
*/

#include "my.h"
#include "shell.h"

/*
** Reverses the linked list in place.
** returns nothing.
*/
void reverse_list(linked_list_t *current,
    linked_list_t **prev,
    linked_list_t **next)
{
    while (current) {
        *next = current->next;
        current->next = *prev;
        *prev = current;
        current = *next;
    }
}

/*
** Prints all nodes in the list with their type, ID, and name.
** Returns nothing.
*/
static void disp_print_all(linked_list_t *current)
{
    while (current) {
        my_printf("%s n°%d - \"%s\"\n",
            current->type,
            *current->id,
            current->name);
        current = current->next;
    }
}

/*
** Displays all components in the list.
** Supports -r flag to display in reverse order. Returns 0 on success.
*/
int disp(void *data, char **args)
{
    linked_list_t **list = (linked_list_t **)data;
    linked_list_t *current = *list;
    linked_list_t *prev = NULL;
    linked_list_t *next = NULL;

    if (!current) {
        write(2, "The list is empty.\n", 19);
        return 0;
    }
    if (args && args[0] && args[0][0] == '-' && args[0][1] == 'r') {
        reverse_list(current, &prev, &next);
        *list = prev;
        current = prev;
    }
    disp_print_all(current);
    return 0;
}
