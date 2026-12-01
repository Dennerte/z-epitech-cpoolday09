/*
** EPITECH PROJECT, 2025
** my_compute_power_rec
** File description:
** Recursive version of assignment 3
*/

int my_compute_power_rec(int nb, int p)
{
    int result = 1;

    if (p > 0) {
        result = nb * my_compute_power_rec(nb, p - 1);
    }
    return result;
}
