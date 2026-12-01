/*
** EPITECH PROJECT, 2025
** Task 4
** File description:
** Task 4 of day 3
*/

#include "my.h"

int my_isneg(int a)
{
    if (a >= 0) {
        a = 80;
        my_putchar(a);
    } else {
        a = 78;
        my_putchar(a);
    }
    return 0;
}
