/*
** EPITECH PROJECT, 2021
** duo stumper 5
** File description:
** main file
*/

#include "stumper.h"
#include "my.h"

int error_handling(int ac, char **av)
{
    if (ac > 3)
        return error;
    if (av[1] != NULL)
        return error;
    return exit_good;
}

int main(int ac, char **av)
{
    if (error_handling(ac, av) == error)
        return exit_error;
    if (function_name() == error)
        return exit_error;

    return exit_good;
}