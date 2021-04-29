/*
** EPITECH PROJECT, 2021
** tictactoe
** File description:
** win conditions
*/

#include "stumper.h"
#include "my.h"
#include "struct.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int player_two_win(char **map, int i, int t) 
{
    if (map[i][t] == O && map[i][t + 1] == O && map[i][t + 2] == O)
        return 2;
    if (map[i][t] == O && map[i + 1][t] == O && map[i + 2][t] == O)
        return 2;
    if (map[i][t] == O && map[i + 1][t - 1] == O
        && map[i + 2][t - 2] == O)
        return 2;
    if (map[i][t] == O && map[i + 1][t + 1] == O
        && map[i + 2][t + 2] == O)
        return 2;
    
    return good;
}

int player_one_win(char **map, int i, int t)
{
    int count = 0;
    //static int count = 0;
    for (int a = 0; a <= 3; a++)
        if (map[i][t] == X) {
            count++;
            printf("count = %d\n", count);
    }
    if (count == 3) {
        printf("ok\n");
        return 1;
    }
    count = 0;
    if (map[i][t] == X && map[i][t + 1] == X && map[i][t + 2] == X)
        return 1;
    if (map[i][t] == X && map[i + 1][t] == X && map[i + 2][t] == X)
        return 1;
    if (map[i][t] == X && map[i + 1][t - 1] == X
        && map[i + 2][t - 2] == X)
        return 1;
    if (map[i][t] == X && map[i + 1][t + 1] == X
        && map[i + 2][t + 2] == X)
        return 1;

    return good;
}
