/*
** EPITECH PROJECT, 2025
** my_sort_int_array
** File description:
** Sorts given numbers in ascending order
*/

int change_pos(int *array, int i)
{
    int temp;

    if (array[i] > array[i + 1]) {
        temp = array[i];
        array[i] = array[i + 1];
        array[i + 1] = temp;
        return 1;
    }
    return 0;
}

void my_sort_int_array(int *array, int size)
{
    int i;
    int changing = 1;

    for (i = 0; (i < size - 1) && (changing == 1); i++) {
        changing = 0;
        if (change_pos(array, i)) {
            changing = 1;
        }
    }
}
