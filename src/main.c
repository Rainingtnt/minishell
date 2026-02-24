/*
** EPITECH PROJECT, 2026
** main
** File description:
** the entry point
*/

#include "mysh.h"
#include <stdlib.h>

int main(int ac, char **av, char **env)
{
    (void)ac;
    (void)av;

    shell_loop(env);
    return 0;
}
