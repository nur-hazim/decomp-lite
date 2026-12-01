#include <string.h>

void sort_eight_floats(float *src) {
    float dest[8];
    int i;

    for (i = 0; i < 8; i++) {
        float val = src[i];

        if (i == 0) {
            dest[i] = val;
        } else if (val > dest[i - 1]) {
            dest[i] = val;
        } else {
            int j = i - 1;
            while (j >= 0 && dest[j] > val) {
                j--;
            }

            if (j + 1 < i) {
                memmove(&dest[j + 2], &dest[j + 1], (i - (j + 1)) * sizeof(float));
            }
            dest[j + 1] = val;
        }
    }
}
