#include <stdint.h>

void append_double(double *array, int8_t *count, double value) {
    if (*count <= 15) {
        array[*count] = value;
        (*count)++;
    }
}
