#include <stddef.h>

int compare_float_arrays(float *arr1, float *arr2, int rows, int cols) {
    int i = 0;
    int limit = rows * cols;

    while (i < limit) {
        if (arr1[i] != arr2[i]) {
            return 0;
        }
        i++;
    }

    return 1;
}
