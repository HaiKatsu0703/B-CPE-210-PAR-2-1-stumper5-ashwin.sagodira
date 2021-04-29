/*
** EPITECH PROJECT, 2021
** unit test
** File description:
** duo stumper 5 my lib
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/my.h"
#include <unistd.h>

void redirect_all_std(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_strcat, display_str, .init = redirect_all_std)
{
    char *str = "World !\n";
    char *dest = "Hello ";

    write(1, my_strcat(dest, str), strlen(my_strcat(dest, str)));
    cr_assert_stdout_eq_str("Hello World !\n");
}

Test(str_to_array, display_char, .init = redirect_all_std)
{
    char *str = "Hello World !";
    char **buffer = NULL;

    buffer = str_to_array(str, ' ');

    buffer[0] = "Hello";
    buffer[1] = "World";
    buffer[2] = "!";
    write(1, buffer[0], strlen(buffer[0]));
    write(1, buffer[1], strlen(buffer[1]));
    write(1, buffer[2], strlen(buffer[2]));

    cr_assert_stdout_eq_str("HelloWorld!");
}

Test(str_to_array_error, display_char, .init = redirect_all_std)
{
    char *str = "";
    char **buffer = NULL;

    buffer = str_to_array(str, ' ');

    cr_assert_eq(buffer, NULL);
}