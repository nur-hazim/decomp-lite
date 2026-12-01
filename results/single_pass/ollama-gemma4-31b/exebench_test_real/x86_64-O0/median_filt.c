#include <stddef.h>

float calculate_median(float *arr) {
    float temp[9];
    int i;
    int j;
    int k;
    int swapped;

    for (i = 0; i <= 8; i++) {
        temp[i] = 0.0f;
    }

    for (i = 0; i <= 8; i++) {
        swapped = 1;
        for (j = i - 1; j >= 0; j--) {
            if (swapped != 1) {
                break;
            }
            if (arr[i] > temp[j]) {
                if (j == i - 1) {
                    temp[i] = arr[i];
                } else {
                    for (k = i - 1; k >= j; k--) {
                        temp[k + 1] = temp[k];
                    }
                    temp[j + 1] = arr[i];
                }
                swapped = 0;
            }
        }

        if (swapped == 1) {
            for (k = i - 1; k >= 0; k--) {
                temp[k + 1] = temp[k];
            }
            temp[0] = arr[i];
        }
    }

    return temp[4];
}
