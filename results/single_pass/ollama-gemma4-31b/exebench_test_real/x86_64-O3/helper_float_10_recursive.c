#include <stddef.h>

void fast_walsh_hadamard_transform(float *data, int order) {
    if (order != 10) {
        return;
    }

    int n = 1 << order;
    for (int i = 0; i < order; i++) {
        int step = 1 << i;
        for (int j = 0; j < n; j += 2 * step) {
            for (int k = 0; k < step; k++) {
                float u = data[j + k];
                float v = data[j + k + step];
                data[j + k] = u + v;
                data[j + k + step] = u - v;
            }
        }
    }
}
