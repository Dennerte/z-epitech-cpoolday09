/*
** EPITECH PROJECT, 2025
** my_strncmp
** File description:
** Function that compares two strings with a maximum value
*/

int switch_between_n(char const *s1, char const *s2, int i)
{
    if (s1[i] < s2[i]) {
        return -1;
    } else {
        return 1;
    }
}

int my_strncmp(char const *s1, char const *s2, int n)
{
    int k;

    for (int i = 0; (s1[i] != '\0') && (s2[i] != '\0') && (i < n); i++) {
        if (s1[i] == s2[i]) {
            i++;
            k = 0;
        } else {
            k = switch_between_n(s1, s2, i);
        }
    }
    return k;
}
