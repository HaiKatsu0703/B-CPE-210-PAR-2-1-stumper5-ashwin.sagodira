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

int player_one_turn(game_t *game, char **map, int size)
{
    char **buffer = str_to_array(game->line_player_one, ',');
    int x = 0;
    int y = 0;

    if (wrong_value_in_game(game, buffer) == error)
        return error;
    x = atoi(buffer[1]) + 1;
    y = atoi(buffer[0]) + 1;
    if (is_good_value(game, size) == good)
        if (y > size || x > size || map[x][y] != ' ') {
            printf("Wrong arguments, please retry\n");
            game->next_turn_is_ok = 0;
            my_free_buffer(buffer);
        }
        else {
            map[x][y] = X;
            my_free_buffer(buffer);
        }
    return good;
}

int player_two_turn(game_t *game, char **map, int size)
{
    char **buffer = str_to_array(game->line_player_two, ',');
    int x = 0;
    int y = 0;
    
    if (wrong_value_in_game(game, buffer) == 1)
        return error;
    x = atoi(buffer[1]) + 1;
    y = atoi(buffer[0]) + 1;
    
    if (is_good_value(game, size) == 0)
        if (y > size || x > size || map[x][y] != ' ') {
            printf("Wrong arguments, please retry\n");
            game->next_turn_is_ok = 1;
            my_free_buffer(buffer);
        }       
        else {
            map[x][y] = O;
            my_free_buffer(buffer);
        }
    return good;
}

int main(int ac, char **av)
{
    int loop_game = 0;
    int size = 3;
    char **map = NULL;
    game_t game;
    game.next_turn_is_ok = 0;

    av[1] != NULL ? X = av[1][0]: 0;
    ac > 2 ? O = av[2][0]: 0;
    ac > 3 ? size = atoi(av[3]): 0;
    map = print_map(size);
    if (size < 3 || ac > 4 || map == NULL)                                                                                                                                                   
        return exit_error;
    print(map);
    loop_game = loop(map, &game, size);
    free(map);
    return good;
}
