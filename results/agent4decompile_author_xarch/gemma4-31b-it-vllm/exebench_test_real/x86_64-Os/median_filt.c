#include <stdio.h>
#include <stdlib.h>

float median_filt(float *input) {
    float window[9];
    int i, j;
    float temp;

    for (i = 0; i < 9; i++) {
        temp = input[i];
        int pos = 0;
        while (pos < i) {
            if (temp < window[pos]) {
                break;
            }
            pos++;
        }
        for (int k = i; k > pos; k--) {
            window[k] = window[k - 1];
        }
        window[pos] = temp;
    }

    return window[4];
}
