/*
** EPITECH PROJECT, 2025
** my_str_isupper
** File description:
** Funtion that returns 1 if the string only contains uppercase
** letters, otherwise 0.
*/

int my_str_isupper(char const *str)
{
    int i = 0;

    while (str[i] != '\0') {
        if ((str[i] > 'A' && str[i] < 'Z')) {
            i++;
        } else {
            return 0;
        }
    }
    return 1;
}
