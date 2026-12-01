/*
** EPITECH PROJECT, 2025
** my_str_isalpha
** File description:
** Function that returns 1 if only alphabetical numbers, otherwise
** 0.
*/

int my_str_isalpha(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if ((str[i] > 'a' && str[i] < 'z') || (str[i] > 'A' && str[i] < 'Z')) {
            i++;
        } else {
            return 0;
        }
    }
    return 1;
}
