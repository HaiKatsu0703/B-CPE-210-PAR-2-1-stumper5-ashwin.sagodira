/*
** EPITECH PROJECT, 2021
** stumper 3
** File description:
** main
*/

#include "stumper.h"
#include "my.h"
#include "struct.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

void my_free(char **map, game_t *game)
{
    for (int i = 0; map[i] != NULL; ++i)
        free(map[i]);
    free(game->line_player_one);
    free(game->line_player_two);
}

void my_free_buffer(char **buffer)
{
    free(buffer[0]);
    free(buffer[1]);
    free(buffer);
}

int tablen(char **array)
{
    int i = 0;

    for (i = 0; array[i] != NULL; i++);

    return i;
}

static int check_win(char **map, int size)
{
    int count_x_x = 0;
    int count_x_y = 0;
    int tmp = 0;

    for (int i = 0; map[i] != NULL; i++) {
        for (int t = 0; map[i][t] != '\0'; ++t) {
            if (map[i][t] == X)
                tmp = t;
            if (map[i][tmp] == X)
            ++count_x_y;
        }
    }
    for (int i = 0; map[i] != NULL; ++i) {
        count_x_x = 0;
        for (int t = 0; map[i][t] != '\0'; t++) {
            count_x_y = 0;
            map[i][t] == X ? ++count_x_x: 0;
            if (count_x_x == size) {
                printf("Player 1 won!\n");
                exit(0);
            }
            if (count_x_y == size) {
                printf("ok\n");
            }
        }
    }
    return good;
}

int loop(char **map, game_t *game, int size)
{
    while (1) {
        if (game->next_turn_is_ok == good && player_one(game, map, size) == 1)
                return good;
        if (check_win(map, size) == 1) {
            my_free(map, game);
            return good;
        }
        if (game->next_turn_is_ok == 1 && player_two(game, map, size) == 1)
            return good;
        if (check_win(map, size) == 2) {
            my_free(map, game);
            return good;
        }
    }
    return good;
}
