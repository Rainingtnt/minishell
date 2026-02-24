/*
** EPITECH PROJECT, 2026
** env
** File description:
** env builtin
*/

#include "mysh.h"
#include <stdio.h>

int my_env(char **env)
{
    if (!env)
        return 0;

    for (int i = 0; env[i]; i++)
        printf("%s\n", env[i]);
    return 0;
}
