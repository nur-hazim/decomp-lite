#include <stdio.h>
#include <stdint.h>

double dst_transform_push(double *stack, int *pointer, double value)
{
    int current_ptr = *pointer;
    if (current_ptr < 16) {
        stack[current_ptr] = value;
        *pointer = current_ptr + 1;
    }
    return value;
}
