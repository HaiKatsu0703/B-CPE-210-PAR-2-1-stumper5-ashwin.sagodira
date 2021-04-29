/*
** EPITECH PROJECT, 2021
** tictactoe
** File description:
** error in game
*/

#include "stumper.h"
#include "my.h"
#include "struct.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int is_good_value(game_t *game, int size)
{
    char **buffer = str_to_array(game->line_player_one, ',');
    
    if ((atoi(buffer[0]) >= 0 && atoi(buffer[0]) < size)
        && (atoi(buffer[1]) >= 0 && atoi(buffer[1]) < size)) {
        if (game->next_turn_is_ok == 0) {
            game->next_turn_is_ok = 1;
            my_free_buffer(buffer);
            return good;
        }
        if (game->next_turn_is_ok == 1) {
            game->next_turn_is_ok = 0;
            my_free_buffer(buffer);
            return good;
        }
    }
    printf("Wrong arguments, please retry\n");
    my_free_buffer(buffer);
    return error;
}

int wrong_value_in_game(game_t *game, char **buffer)
{
    int count = 0;

    for (int i = 0; game->line_player_one[i] != '\0'; i++)
        game->line_player_one[i] == ',' ? count++: 0;
    if (count != 1 || (atoi(buffer[0]) == 0 && buffer[0][0] != '0')
        || (atoi(buffer[1]) == 0 && buffer[1][0] != '0')) {
        printf("Wrong arguments, please retry\n");
        return error;
    }
    return good;
}
