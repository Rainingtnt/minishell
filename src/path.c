/*
** EPITECH PROJECT, 2026
** path
** File description:
** find the commands in path
*/

#include "mysh.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static char *get_path(char **env)
{
    for (int i = 0; env[i]; i++) {
        if (strncmp(env[i], "PATH=", 5) == 0)
            return env[i] + 5;
    }
    return NULL;
}

char *find_cmd(char *cmd, char **env)
{
    char *path = get_path(env);
    char *copy = NULL;
    char *dir = NULL;
    char full[300];

    if (!path)
        return NULL;

    copy = strdup(path);
    dir = strtok(copy, ":");

    while (dir) {
        full[0] = '\0';
        strcat(full, dir);
        strcat(full, "/");
        strcat(full, cmd);

        if (access(full, X_OK) == 0) {
            free(copy);
            return strdup(full);
        }
        dir = strtok(NULL, ":");
    }

    free(copy);
    return NULL;
}
