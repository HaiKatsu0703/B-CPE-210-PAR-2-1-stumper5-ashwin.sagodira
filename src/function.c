/*
** EPITECH PROJECT, 2021
** stumper 5
** File description:
** function
*/

#include "stumper.h"
#include "my.h"
#include <stdlib.h>
#include <stdio.h>

int function_name(void)
{
    char **tab = NULL;
    char *cat = my_strcat("aa", "bb");

    tab = str_to_array("Hello World !", ' ');
    if (tab == NULL || cat == NULL) {
        free(cat);
        return error;
    }
    free(cat);
    for (int i = 0; tab[i] != NULL; ++i) {
        printf("%s\n", tab[i]);
        free(tab[i]);
    }
    free(tab);

    return exit_good;
}
