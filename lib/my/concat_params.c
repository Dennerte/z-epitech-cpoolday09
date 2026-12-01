/*
** EPITECH PROJECT, 2025
** concat_params
** File description:
** Function that turns the command line given argument into a
** single string.
*/

#include "my.h"

char *concat_params(int argc, char **argv)
{
    int total_length = 0;
    char *result;
    int x = 0;

    for (int i = 0; i < argc; i++) {
        total_length += my_strlen(argv[i]) + 1;
    }
    result = malloc(sizeof(char) * (total_length + 1));
    for (int i = 0; i < argc; i++) {
        for (int j = 0; argv[i][j]; j++) {
            result[x] = argv[i][j];
            x++;
        }
        result[x] = '\n';
        x++;
    }
    result[x] = '\0';
    return result;
}
