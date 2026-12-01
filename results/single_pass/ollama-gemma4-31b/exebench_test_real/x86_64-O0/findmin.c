#include <stddef.h>

void sub_10f9(int *arr1, int *arr2) {
    int max_val = arr1[0];
    for (int i = 1; i <= 3; i++) {
        if (arr1[i] > max_val) {
            max_val = arr1[i];
            arr2[0] = 0;
            arr2[1] = 0;
            arr2[2] = 0;
            arr2[3] = 0;
            arr2[i] = 1;
        } else if (arr1[i] == max_val) {
            arr2[i] = 1;
        }
    }
}
