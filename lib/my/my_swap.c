/*
** EPITECH PROJECT, 2025
** my_swap
** File description:
** Swaps two integers
*/

void my_swap(int *a, int *b)
{
    int temp;
    char new_a;
    char new_b;

    temp = *b;
    *b = *a;
    *a = temp;
    new_a = '0' + *a;
    new_b = '0' + *b;
}
