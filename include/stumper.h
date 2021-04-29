/*
** EPITECH PROJECT, 2020
** duo stumper
** File description:
** tictactoe
*/

#ifndef STUMPER_H_
# define STUMPER_H_

#include "struct.h"

/* Charactere player */
static char X = 'X';
static char O = 'O';


/* Const values */
static const int length = 3;
static const int mal = 1;
static const int good = 0;
static const int error = 1;
static const int exit_good = 0;
static const int exit_error = 84;

/* Player 1 */
static char *getline_player_one(game_t *game);
int player_one(game_t *game, char **map, int size);
int player_one_turn(game_t *game, char **map, int size);
int player_one_win(char **map, int i, int t);

/* Player 2 */
static char *getline_player_two(game_t *game);
int player_two(game_t *game, char **map, int size);
int player_two_turn(game_t *game, char **map, int size);
int player_two_win(char **map, int i, int t);

/* Duo stumper prototypes */
char **print_map(int size);
int is_good_value(game_t *game, int size);
int wrong_value_in_game(game_t *game, char **buffer);
void print(char **map);
int loop(char **map, game_t *game, int size);
void my_free_buffer(char **buffer);

/* Error prototypes */
int is_good_value(game_t *game, int size);
int wrong_value_in_game(game_t *game, char **buffer);

#endif
