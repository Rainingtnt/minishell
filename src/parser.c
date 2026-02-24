/*
** EPITECH PROJECT, 2026
** my_str_to_world_array
** File description:
** split line into words/ a parser
*/

#include "mysh.h"
#include <string.h>
#include <stdlib.h>

char **parse_line(char *line)
{
    char **args = malloc(sizeof(char *) * 64);
    char *tok = strtok(line, " \t\n");
    int i = 0;

    if (!args)
        return NULL;

    while (tok) {
        args[i] = tok;
        i++;
        tok = strtok(NULL, " \t\n");
    }
    args[i] = NULL;
    return args;
}
