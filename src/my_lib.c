/*
** EPITECH PROJECT, 2021
** duo stumper 5
** File description:
** my lib
*/

#include "stumper.h"
#include "my.h"
#include <string.h>
#include <stdlib.h>

int my_strlen(char const *str)
{
    int i = 0;

    for (i = 0; str[i] != '\0'; ++i);

    return i;
}

char **str_to_array(char *str, char del)
{
    char **buffer = NULL;
    int count = 1;
    int d = 0;
    int k = 0;

    for (int i = 0; str[i] != '\0'; i++)
        str[i] == del ? ++count: 0;
    buffer = malloc(sizeof(char *) * (count + mal));
    if (buffer == NULL || count == 1) {
        free(buffer);
        return NULL;
    }
    for (int a = 0; a < count; ++a, ++d) {
        buffer[a] = malloc(sizeof(char) * (strlen(str) + mal));
        for (k = 0; str[d] != del && str[d] != '\0'; ++k, ++d)
            buffer[a][k] = str[d];
        buffer[a][k] = '\0';
    }
    buffer[count] = NULL;
    return buffer;
}
