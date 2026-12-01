/*
** EPITECH PROJECT, 2025
** my_revstr
** File description:
** Function that reverses a string
*/

char *my_revstr(char *str)
{
    int i = 0;
    int count = 0;
    char temp;

    while (str[i] != '\0') {
        i++;
    }
    i--;
    while (count < i) {
        temp = str[count];
        str[count] = str[i];
        str[i] = temp;
        count++;
        i--;
    }
    return str;
}
