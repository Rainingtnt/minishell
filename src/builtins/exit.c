/*
** EPITECH PROJECT, 2026
** exit
** File description:
** exit builtin
*/

#include "mysh.h"
#include <stdlib.h>
#include <stdio.h>

int my_exit(char **args)
{
    (void)args;
    exit(0);
}
