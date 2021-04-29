/*
** EPITECH PROJECT, 2020
** main
** File description:
** main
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

char **middle(char **map, int count, int size)
{
    int pos = 0;
    char *line = malloc(sizeof(char) * size + 5);

    line[pos] = '|';
    pos++;
    for (int i = 0; i != size; ++i) {
	line[pos] = ' ';
	pos++;
    }
    line[pos] = '|';
    map[count] = line;
    return map;
}

char **basic_line(char **map, int count, int size)
{
    int pos = 0;
    char *line = malloc(sizeof(char) * size + 2);

    line[pos] = '+';
    pos++;
    for (int j = 0; j != size; ++j) {
	line[pos] = '-';
	pos++;
    }
    line[pos] = '+';
    map[count] = line;
    return map;
}

char **create_map(int size)
{
    int count = 0;
    char **map = malloc(sizeof(char *) *(size + 2) * (size + 2));

    basic_line(map, count, size);
    count++;
    for (int i = 0; i != size; ++i) {
	middle(map, count, size);
	count++;
    }
    basic_line(map, count, size);
    return map;
}

int main(int ac, char **av)
{
    char **map = create_map(atoi(av[1]));
    print_map(map, atoi(av[1]));
    free(map);
    return 0;
}
