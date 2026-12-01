/*
** EPITECH PROJECT, 2025
** My_strncat
** File description:
** Function that adds a string behind another one (but with a maxi
** mum amount of letters given)
*/

#include "my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int size_dest = my_strlen(dest);
    int size_src = my_strlen(src);

    for (int i = 0; i < nb; i++) {
        dest[size_dest] = src[i];
        size_dest++;
    }
    return dest;
}
