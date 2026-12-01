#include <stddef.h>

void sum_array(int *result, int n, const int *array) {
    *result = 0;
    for (int i = 0; i < n; i++) {
        *result += array[i];
    }
}
