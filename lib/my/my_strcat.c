/*
** EPITECH PROJECT, 2025
** my_strcat
** File description:
** Function that links two strings behind each other
*/

#include "my.h"

char *my_strcat(char *dest, char const *src)
{
    int size_dest = my_strlen(dest);
    int size_src = my_strlen(src);

    for (int i = 0; i < size_src; i++) {
        dest[size_dest] = src[i];
        size_dest++;
    }
    return dest;
}
