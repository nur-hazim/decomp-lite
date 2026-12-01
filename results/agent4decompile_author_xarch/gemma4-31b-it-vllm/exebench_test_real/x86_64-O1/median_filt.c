#include <stdio.h>
#include <stdlib.h>
#include <string.h>

float median_filt(float *input) {
    float window[9];
    float sorted[9];
    int i, j;
    float temp;

    // The original binary likely implements a median filter on a window of 9 elements.
    // Based on the decompiled logic, it's processing a specific window of the input.
    // Since the function signature is float median_filt(float *input), 
    // it should return the median of the first 9 elements of the input array.

    for (i = 0; i < 9; i++) {
        sorted[i] = input[i];
    }

    // Simple insertion sort to find the median
    for (i = 1; i < 9; i++) {
        temp = sorted[i];
        j = i - 1;
        while (j >= 0 && sorted[j] > temp) {
            sorted[j + 1] = sorted[j];
            j--;
        }
        sorted[j + 1] = temp;
    }

    // Return the middle element of the sorted window
    return sorted[4];
}
