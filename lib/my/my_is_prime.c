/*
** EPITECH PROJECT, 2025
** my_is_prime
** File description:
** Function that returns 1 of 0 based on if the number is a prime
** number.
*/

int my_is_prime(int nb)
{
    for (int i = 2; i <= 10; i++) {
        if (nb % i == 0) {
            return 0;
        } else {
            return 1;
        }
    }
    return 0;
}
