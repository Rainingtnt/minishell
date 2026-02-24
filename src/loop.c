/*
** EPITECH PROJECT, 2026
** loop
** File description:
** main shell loop
*/

#include "mysh.h"
#include <stdio.h>
#include <stdlib.h>

void shell_loop(char **env)
{
    char *line = NULL;
    size_t size = 0;
    char **args = NULL;

    while (1) {
        if (isatty(0))
            write(1, "$> ", 3);

        if (getline(&line, &size, stdin) == -1)
            break;

        args = parse_line(line);
        if (args != NULL)
            execute_cmd(args, &env);
    }
    free(line);
}
