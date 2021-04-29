/*
** EPITECH PROJECT, 2020
** duo stumper
** File description:
** struct
*/

#ifndef STRUCT_H_
# define STRUCT_H_

/* Structure */

typedef struct game_s
{
    char *line_player_one;
    char *line_player_two;
    int next_turn_is_ok;
    char X;
    char O;
}game_t;


#endif
