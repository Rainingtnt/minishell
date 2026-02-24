/*
** EPITECH PROJECT, 2026
** exec
** File description:
** execute commands
*/

#include "mysh.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>
#include <signal.h>

static int is_builtin(char **args, char ***env)
{
    if (!args[0])
        return 1;

    if (strcmp(args[0], "env") == 0)
        return my_env(*env);

    if (strcmp(args[0], "exit") == 0)
        return my_exit(args);

    return -1;
}

int execute_cmd(char **args, char ***env)
{
    int built = is_builtin(args, env);
    pid_t pid;
    int status = 0;
    char *cmd = NULL;

    if (built != -1)
        return built;

    cmd = find_cmd(args[0], *env);
    if (!cmd) {
        dprintf(2, "%s: Command not found.\n", args[0]);
        return 1;
    }

    pid = fork();
    if (pid == 0) {
        execve(cmd, args, *env);
        perror(args[0]);
        exit(84);
    }
    else if (pid > 0) {
        waitpid(pid, &status, 0);
        if (WIFSIGNALED(status))
            dprintf(2, "%s\n", strsignal(WTERMSIG(status)));
        return WEXITSTATUS(status);
    }
    return 0;
}
