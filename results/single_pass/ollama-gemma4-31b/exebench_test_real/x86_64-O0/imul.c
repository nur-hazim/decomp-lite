#include <stddef.h>

void multiply_previous(int *array, int *index, int unused) {
    int first = array[*index];
    (*index)--;
    int second = array[*index];
    array[*index] = first * second;
}
