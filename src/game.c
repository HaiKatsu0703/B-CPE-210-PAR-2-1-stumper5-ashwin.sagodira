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

static int map_biggest(char **map, int size, int i, int t)
{
    /*if (player_one_win(map, i, t) == 1) {
        printf("Player 1 won!\n");
        my_free_buffer(map);
        return 1;
    }
    if (player_two_win(map, i, t) == 2) {
        printf("Player 2 won!\n");
        my_free_buffer(map);
        return 2;
        }*/
    
}

static int check_win(char **map, int size)
{
    for (int i = 0; map[i] != NULL; ++i)
        for (int t = 0; map[i][t] != '\0'; t++) {
             if (player_one_win(map, i, t) == 1) {
                printf("Player 1 won!\n");
                return 1;
            }
            if (player_two_win(map, i, t) == 2) {
                printf("Player 2 won!\n");
                return 2;
            }
            //is_winner(map, size, i, t) == 1 ? exit(0): 0;
            //is_winner(map, size, i, t) == 2 ? exit(0): 0;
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
