#include <stddef.h>

float compute_median(float *src) {
    float top[9] = {0};
    int i;

    for (i = 0; i < 9; ++i) {
        float val = src[i];
        int j = i - 1;

        while (j >= 0 && top[j] < val) {
            top[j + 1] = top[j];
            j--;
        }
        top[j + 1] = val;
    }

    return top[4];
}
