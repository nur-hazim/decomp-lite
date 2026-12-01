#include <stddef.h>

void calculate_sum(int *result, int count, const int *array) {
    *result = 0;
    if (count <= 0) {
        return;
    }

    int sum = 0;
    for (int i = 0; i < count; ++i) {
        sum += array[i];
        *result = sum;
    }
}
