/*
** EPITECH PROJECT, 2025
** my_strupcase
** File description:
** Function that puts all letters into uppercase letters
*/

char *my_strupcase(char *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if ((str[i] >= 'a') && (str[i] <= 'z')) {
            str[i] = str[i] - 32;
        }
    }
    return str;
}
