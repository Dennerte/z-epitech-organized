/*
** EPITECH PROJECT, 2025
** functions_add.c
** File description:
** .
*/

#include "my.h"
#include "shell.h"

/*
** Checks if the provided type string is a valid component type.
** Returns 0 if valid, 1 otherwise.
*/
static int check_type(char *type)
{
    if (!type)
        return 1;
    if (my_strcmp(type, "ACTUATOR") == 0)
        return 0;
    if (my_strcmp(type, "DEVICE") == 0)
        return 0;
    if (my_strcmp(type, "PROCESSOR") == 0)
        return 0;
    if (my_strcmp(type, "SENSOR") == 0)
        return 0;
    if (my_strcmp(type, "WIRE") == 0)
        return 0;
    write(2, "Error: Unknown type.\n", 21);
    return 1;
}

/*
** Allocates and initializes a new linked list node.
** Returns pointer to new node or NULL on failure.
*/
static linked_list_t *create_node(void)
{
    linked_list_t *new_node = malloc(sizeof(linked_list_t));

    if (!new_node) {
        write(2, "Error: Memory allocation failed.\n", 33);
        return NULL;
    }
    new_node->id = malloc(sizeof(int));
    if (!new_node->id) {
        free(new_node);
        write(2, "Error: Memory allocation failed.\n", 33);
        return NULL;
    }
    return new_node;
}

/*
** Validates the type string and sets it in the node.
** Returns 0 on success, 1 on failure.
*/
static int validate_and_set_type(linked_list_t *node, char *type_str)
{
    if (check_type(type_str)) {
        free(node->id);
        free(node);
        return 1;
    }
    node->type = my_strdup(type_str);
    return 0;
}

/*
** Inserts a node at the head of the list and assigns it an ID.
** Returns nothing.
*/
static void insert_node(linked_list_t **list, linked_list_t *node, char *name)
{
    if (*list == NULL)
        *node->id = 0;
    else
        *node->id = *(*list)->id + 1;
    node->name = my_strdup(name);
    node->next = *list;
    *list = node;
}

/*
** Adds one or more components to the list from command arguments.
** Each component requires a type and name. Returns 0 on success.
*/
int add(void *data, char **args)
{
    linked_list_t **list = (linked_list_t **)data;
    linked_list_t *new_node;

    if (!args || !args[0] || !args[1]) {
        write(2, "Error: Not enough arguments for add command.\n", 45);
        return 0;
    }
    for (int i = 0; args[i] != NULL; i += 2) {
        new_node = create_node();
        if (!new_node)
            return 0;
        if (validate_and_set_type(new_node, args[i]))
            continue;
        insert_node(list, new_node, args[i + 1]);
        my_printf("%s n°%d - \"%s\" added.\n",
            new_node->type,
            *new_node->id,
            new_node->name);
    }
    return 0;
}
