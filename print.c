/*
** EPITECH PROJECT, 2020
** print
** File description:
** print
*/

#include <stdlib.h>
#include <stdio.h>

void print_map(char **map, int size)
{
    for (int i = 0; i != size + 2; ++i) {
	printf(map[i]);
	printf("\n");
	free(map[i]);
    }
}
