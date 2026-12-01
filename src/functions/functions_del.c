/*
** EPITECH PROJECT, 2025
** delete_in_list.c
** File description:
** .
*/

#include "my.h"
#include "shell.h"

/*
** Frees all allocated memory for a node.
** Returns nothing.
*/
static void free_node(linked_list_t *node)
{
    free(node->type);
    free(node->name);
    free(node->id);
    free(node);
}

/*
** Deletes a node from the list and prints confirmation message.
** Returns 0 on success.
*/
static int delete_node(linked_list_t **data, linked_list_t *current,
    linked_list_t *prev)
{
    if (prev == NULL)
        *data = current->next;
    else
        prev->next = current->next;
    my_printf("%s n°%d - \"%s\" deleted.\n",
        current->type,
        *current->id,
        current->name);
    free_node(current);
    return 0;
}

/*
** Searches for a node with the target ID and deletes it.
** Returns 0 if found and deleted, 1 if not found.
*/
static int del_helper(linked_list_t **list,
    linked_list_t *current,
    linked_list_t *prev,
    int target_id)
{
    while (current) {
        if (*current->id == target_id)
            return delete_node(list, current, prev);
        prev = current;
        current = current->next;
    }
    return 1;
}

/*
** Deletes one or more components from the list by their IDs.
** Returns 0 on success.
*/
int del(void *data, char **args)
{
    linked_list_t **list = (linked_list_t **)data;
    int target_id;

    if (!args || !args[0]) {
        write(2, "Error: No number provided for deletion.\n", 40);
        return 0;
    }
    if (!*list) {
        write(2, "Error: The list is empty.\n", 26);
        return 0;
    }
    for (int i = 0; args[i] != NULL; i++) {
        target_id = my_getnbr(args[i]);
        if (del_helper(list, *list, NULL, target_id) != 0)
            write(2, "Error: Number not found in the list.\n", 37);
    }
    return 0;
}
