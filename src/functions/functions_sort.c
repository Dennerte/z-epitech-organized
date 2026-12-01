/*
** EPITECH PROJECT, 2025
** functions_sort.c
** File description:
** .
*/

#include "my.h"
#include "shell.h"

/*
** Compares two nodes based on the sort criteria.
** Returns negative if a < b, positive if a > b, 0 if equal.
*/
static int compare_nodes_ctx(linked_list_t *a, linked_list_t *b,
    sort_ctx_t *ctx)
{
    int cmp = 0;

    if (my_strcmp(ctx->sort_type, "TYPE") == 0)
        cmp = my_strcmp(a->type, b->type);
    else if (my_strcmp(ctx->sort_type, "NAME") == 0)
        cmp = my_strcmp(a->name, b->name);
    else
        cmp = *a->id - *b->id;
    return ctx->reverse ? -cmp : cmp;
}

/*
** Swaps two node pointers in the array.
** Returns nothing.
*/
static void swap_nodes(linked_list_t **a, linked_list_t **b)
{
    linked_list_t *tmp = *a;

    *a = *b;
    *b = tmp;
}

/*
** Recursively sorts an array of node pointers using quicksort algorithm.
** Returns nothing.
*/
static void quicksort_array(linked_list_t **arr, int left, int right,
    sort_ctx_t *ctx)
{
    int i = left;
    int j = right;
    linked_list_t *pivot = arr[(left + right) / 2];

    while (i <= j) {
        while (compare_nodes_ctx(arr[i], pivot, ctx) < 0)
            i++;
        while (compare_nodes_ctx(arr[j], pivot, ctx) > 0)
            j--;
        if (i <= j) {
            swap_nodes(&arr[i], &arr[j]);
            i++;
            j--;
        }
    }
    if (left < j)
        quicksort_array(arr, left, j, ctx);
    if (i < right)
        quicksort_array(arr, i, right, ctx);
}

/*
** Counts the number of nodes in the linked list.
** Returns the length of the list.
*/
static int nodes_length(linked_list_t *head)
{
    int len = 0;

    while (head) {
        len++;
        head = head->next;
    }
    return len;
}

/*
** Fills an array with pointers to each node in the linked list.
** Returns nothing.
*/
static void fill_array(linked_list_t *head, linked_list_t **array)
{
    int i = 0;

    while (head) {
        array[i] = head;
        head = head->next;
        i++;
    }
}

/*
** Relinks the nodes in the sorted array back into a linked list.
** Returns nothing.
*/
static void relink_list(linked_list_t **array, int size,
    linked_list_t **list)
{
    int i = 0;

    while (i < size - 1) {
        array[i]->next = array[i + 1];
        i++;
    }
    array[size - 1]->next = NULL;
    *list = array[0];
}

/*
** Validates if the provided sort type is supported.
** Returns 1 if valid, 0 otherwise.
*/
static int validate_sort_type(char *type)
{
    if (my_strcmp(type, "TYPE") == 0)
        return 1;
    if (my_strcmp(type, "NAME") == 0)
        return 1;
    if (my_strcmp(type, "ID") == 0)
        return 1;
    write(2, "Error: Invalid sort type. Use TYPE, NAME, or ID.\n", 49);
    return 0;
}

/*
** Parses command line arguments to extract sort type and reverse flag.
** Returns nothing.
*/
static void parse_sort_args(char **args, sort_ctx_t *ctx)
{
    if (!args || !args[0])
        return;
    ctx->sort_type = args[0];
    if (args[1] && my_strcmp(args[1], "-r") == 0)
        ctx->reverse = 1;
}

/*
** Performs the sorting operation by converting list to array, sorting, and
** relinking. Returns 0 on success.
*/
static int perform_sort(linked_list_t **list, sort_ctx_t *ctx)
{
    int size = nodes_length(*list);
    linked_list_t **array = malloc(sizeof(*array) * size);

    if (!array) {
        write(2, "Error: Memory allocation failed.\n", 33);
        return 0;
    }
    fill_array(*list, array);
    quicksort_array(array, 0, size - 1, ctx);
    relink_list(array, size, list);
    free(array);
    return 0;
}

/*
** Sorts the linked list based on TYPE, NAME, or ID.
** Supports -r flag for reverse sorting. Returns 0 on success.
*/
int sort(void *data, char **args)
{
    linked_list_t **list = (linked_list_t **)data;
    sort_ctx_t ctx = {"ID", 0};

    if (!*list) {
        write(2, "The list is empty.\n", 19);
        return 0;
    }
    parse_sort_args(args, &ctx);
    if (!validate_sort_type(ctx.sort_type))
        return 0;
    return perform_sort(list, &ctx);
}
