/*
** EPITECH PROJECT, 2025
** my_putchar
** File description:
** Funtion that prints a character
*/

#include "my.h"

void my_putchar(char c)
{
    write(1, &c, 1);
}
