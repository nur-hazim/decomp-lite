#include <stddef.h>

void transpose_and_pad(const double *src, float *dest) {
    for (int i = 0; i < 3; ++i) {
        float f0 = (float)src[i * 4];
        float f1 = (float)src[i * 4 + 1];
        float f2 = (float)src[i * 4 + 2];
        float f3 = (float)src[i * 4 + 3];

        dest[i] = f0;
        dest[i + 4] = f3;
        dest[i + 8] = f1;
        dest[i + 12] = f2;
    }

    dest[3] = 0.0f;
    dest[7] = 0.0f;
    dest[11] = 0.0f;
    dest[15] = 1.0f;
}
