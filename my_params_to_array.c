/*
** EPITECH PROJECT, 2025
** my_params_to_array
** File description:
** Funtion that stores the program's parameters into an array of
** structs and returns the address of the array's first cel.
*/

#include "my.h"
#include "info_param_struct.h"

struct info_param *my_params_to_array(int ac, char **av)
{
    struct info_param *parameters;
    char *words_to_str = concat_params(ac, av);
    char *strcopy = my_strdup(words_to_str);
    char **word_array = malloc((sizeof(char *) * ac + 1));

    for (int i = 0; av[i] != NULL; i++) {
        word_array[i] = my_strdup(av[i]);
    }
    word_array[ac] = NULL;
    parameters = malloc(sizeof(struct info_param));
    if (parameters == NULL) {
        return (NULL);
    }
    parameters->length = ac - 1;
    parameters->str = words_to_str;
    parameters->copy = strcopy;
    parameters->word_array = word_array;
    return (parameters);
}
