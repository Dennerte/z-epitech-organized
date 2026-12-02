# Organized

An interactive C inventory manager. Commands add, delete, display, and sort entries held in a linked list. The code splits the command handlers from the underlying list and output helpers.

Completed as part of the Epitech Barcelona minor.

## Techniques covered

- Command dispatch for adding, removing, displaying, and sorting inventory entries.
- Linked-list storage and sorting of inventory records.

## Build and run

From the repository root in a Linux shell, with Make and Clang installed:

```sh
make
./organized
```

The Makefile links the Epitech shell library (`libshell.a`). At the program prompt, enter `disp` to display the inventory.
