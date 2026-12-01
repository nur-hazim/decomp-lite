#include <stddef.h>

void add_value(double *array, int *count, double value) {
    if (*count <= 15) {
        array[*count] = value;
        (*count)++;
    }
}
