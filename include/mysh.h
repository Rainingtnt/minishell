/*
** EPITECH PROJECT, 2026
** mysh
** File description:
** header
*/

#ifndef MYSH_H_
    #define MYSH_H_

    #include <unistd.h>

void shell_loop(char **env);
char **parse_line(char *line);
int execute_cmd(char **args, char ***env);
char *find_cmd(char *cmd, char **env);

int my_env(char **env);
int my_exit(char **args);

#endif /* MYSH_H_ */
