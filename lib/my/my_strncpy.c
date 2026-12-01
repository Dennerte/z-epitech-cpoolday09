/*
** EPITECH PROJECT, 2025
** my_strncpy
** File description:
** Function that copies n characters from a string into another
*/

char *my_strncpy(char *dest, char const *src, int n)
{
    for (int i = 0; (src[i] != '\n') && (i < n); i++) {
        dest[i] = src[i];
    }
    return dest;
}
