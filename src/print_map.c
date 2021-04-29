/*
** EPITECH PROJECT, 2021
** tictactoe
** File description:
** print map
*/

#include "stumper.h"
#include <stdlib.h>
#include <stdio.h>

static void *print_border_map(int size, int line, char **map)
{
    for (int i = 1; i <= size; i++)
        map[0][i] = '-';
    map[line] = malloc(sizeof(char) * (size + length));
    if (map[line] == NULL)
        return NULL;
    map[0][0] = '+';
    map[0][size + 1] = '+';
    map[0][size + 2] = '\0';
    map[line][0] = '+';
    for (int a = 1; a <= size; a++) {
        map[line][a] = '-';
        if (a == size) {
            map[line][a + 1] = '+';
            map[line][a + 2] = '\0';
        }
    }
    map[line + 1] = NULL;
}

char **print_map(int size)
{
    char **map = malloc(sizeof(char *) * (size + length));
    int line = 0;

    map[0] = malloc(sizeof(char) * (size + length));
    if (map[0] == NULL || map == NULL)
        return NULL;
    for (line = 1; line <= size; line++) {
        map[line] = malloc(sizeof(char) * (size + length));
        if (map[line] == NULL)
            return NULL;
        map[line][0] = '|';
        for (int t = 1; t <= size; t++)
            map[line][t] = ' ';
        map[line][size + 1] = '|';
        map[line][size + 2] = '\0';
    }
    if (print_border_map(size, line, map) == NULL)
        return NULL;
    return map;
}

void print(char **map)
{
    for (int i = 0; map[i] != NULL; ++i)
        printf("%s\n", map[i]);
}
