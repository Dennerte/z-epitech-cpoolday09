/*
** EPITECH PROJECT, 2025
** info_param_struct
** File description:
** File that contains the struct including all forward
** declarations of functions containing the struct.
*/

#ifndef INFO_PARAM_STRUCT_H
    #define INFO_PARAM_STRUCT_H

struct info_param {
    int length;
    char *str;
    char *copy;
    char **word_array;
};

struct info_param *my_params_to_array(int ac, char **av);
int view_struct(struct info_param *parameters);
int free_info_param_struct(struct info_param *parameters);

#endif
