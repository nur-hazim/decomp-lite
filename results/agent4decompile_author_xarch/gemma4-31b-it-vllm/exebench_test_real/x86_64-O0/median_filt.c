#include <stdio.h>
#include <stdlib.h>

float median_filt(float *input) {
    float sorted[9];
    int i, j;

    for (i = 0; i < 9; i++) {
        float val = input[i];
        int pos = i;
        
        // Insertion sort logic to maintain a sorted array of the first i+1 elements
        while (pos > 0 && sorted[pos - 1] > val) {
            sorted[pos] = sorted[pos - 1];
            pos--;
        }
        sorted[pos] = val;
    }

    // The median of 9 elements is the 5th element (index 4)
    return sorted[4];
}
