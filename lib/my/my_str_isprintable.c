/*
** EPITECH PROJECT, 2025
** my_str_isprintable
** File description:
** Function that returns 1 is the string only contains printable
** characters, otherwise 0
*/

int my_str_isprintable(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if ((str[i] > 31 && str[i] < 127)) {
            i++;
        } else {
            return 0;
        }
    }
    return 1;
}
