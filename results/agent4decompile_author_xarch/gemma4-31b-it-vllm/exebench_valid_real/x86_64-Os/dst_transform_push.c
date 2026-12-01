#include <stdio.h>
#include <stdint.h>

double dst_transform_push(double *stack, int *pointer, double value)
{
    int current_pos = *pointer;
    if (current_pos < 16) {
        stack[current_pos] = value;
        *pointer = current_pos + 1;
    }
    return value;
}
