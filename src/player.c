/*
** EPITECH PROJECT, 2021
** tictactoe
** File description:
** player 1 file
*/

#include "stumper.h"
#include "my.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

static char *getline_player_one(game_t *game)
{
    game->line_player_one = NULL;
    size_t size = 0;
    int len = 0;
    
    if (getline(&game->line_player_one, &size, stdin) == -1) {
        free(game->line_player_one);
        return NULL;
    }
    if (size == 0)
        return NULL;
    len = my_strlen(game->line_player_one);
    if (game->line_player_one[len] == '\n')
        game->line_player_one[len] = '\0';
        
    return game->line_player_one;
}

int player_one(game_t *game, char **map, int size)
{
    printf("Player 1> ");
    if (getline_player_one(game) == NULL)
        return error;
    if (player_one_turn(game, map, size) == error);
    print(map);

    return good;
}

static char *getline_player_two(game_t *game)
{
    game->line_player_two = NULL;
    size_t size = 0;
    int len = 0;

    if (getline(&game->line_player_two, &size, stdin) == -1) {
        free(game->line_player_two);
        return NULL;
    }
    if (size == 0)
        return NULL;
    len = my_strlen(game->line_player_two);
    if (game->line_player_two[len] == '\n')
        game->line_player_two[len] = '\0';

    return game->line_player_two;
}

int player_two(game_t *game, char **map, int size)
{
    printf("Player 2> ");
    if (getline_player_two(game) == NULL)
        return error;
    if (player_two_turn(game, map, size) == 1);
    print(map);

    return good;
}
