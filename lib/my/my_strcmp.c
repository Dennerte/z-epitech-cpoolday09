/*
** EPITECH PROJECT, 2025
** my_strcmp
** File description:
** Function compares one string with another
*/

int switch_between(char const *s1, char const *s2, int i)
{
    if (s1[i] < s2[i]) {
        return -1;
    } else {
        return 1;
    }
}

int my_strcmp(char const *s1, char const *s2)
{
    int n;

    for (int i = 0; (s1[i] != '\0') && (s2[i] != '\0'); i++) {
        if (s1[i] == s2[i]) {
            i++;
            n = 0;
        } else {
            n = switch_between(s1, s2, i);
        }
    }
    return n;
}
