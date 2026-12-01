/*
** EPITECH PROJECT, 2025
** my_strdup
** File description:
** Function that allocates memory and copies the string into it.
*/

#include "my.h"

char *my_strdup(char const *src)
{
    int n = my_strlen(src);
    char *temp = malloc((n + 1) * sizeof(char));
    int i = 0;

    while (src[i] != '\0') {
        temp[i] = src[i];
        i++;
    }
    temp[i] = '\0';
    return temp;
}
