/*
** EPITECH PROJECT, 2025
** prime sup
** File description:
** Prints smallest number greater then given number that is prime
*/

int my_find_prime_sup(int nb)
{
    for (int i = 2; i <= 10; i++) {
        if (nb % i == 0) {
            nb++;
        } else {
            return nb;
        }
    }
    return 0;
}
