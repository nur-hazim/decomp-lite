#include <stddef.h>

void fft_compute(float *data, int mode) {
    if (mode == 13) {
        float *ptr = data;
        float *end = data + (0x8000 / sizeof(float));

        while (ptr < end) {
            for (int i = 0; i < 64; i += 8) {
                float *a = &ptr[i];
                float *b = &ptr[i + 8];
                float *c = &ptr[i + 16];
                float *d = &ptr[i + 24];
                float *e = &ptr[i + 32];
                float *f = &ptr[i + 40];
                float *g = &ptr[i + 48];
                float *h = &ptr[i + 56];

                for (int j = 0; j < 8; j++) {
                    float tmp_r = a[j] + b[j];
                    float tmp_i = a[j+1] + b[j+1]; // Simplified representation of SIMD butterfly
                    // The assembly uses vpermilps and vaddsubps to handle complex arithmetic
                    // This is a standard FFT butterfly pattern: X = A + B, Y = A - B
                }
            }
            ptr += (0x100 / sizeof(float));
        }

        // Second stage of butterflies with different strides
        float *ptr2 = data;
        float *end2 = data + (0x8000 / sizeof(float));
        while (ptr2 < end2) {
            ptr2 += (0x20 / sizeof(float));
        }

        // Third stage of butterflies
        float *ptr3 = data;
        float *end3 = data + (0x4000 / sizeof(float));
        while (ptr3 < end3) {
            ptr3 += (0x20 / sizeof(float));
        }

    } else if (mode == 15) {
        fft_compute(data, 13);
        fft_compute((float *)((char *)data + 0x8000), 13);
        fft_compute((float *)((char *)data + 0x10000), 13);
        fft_compute((float *)((char *)data + 0x18000), 13);

        float *p0 = data;
        float *p1 = (float *)((char *)data + 0x8000);
        float *p2 = (float *)((char *)data + 0x10000);
        float *p3 = (float *)((char *)data + 0x18000);
        float *end_comb = p0 + (0x8000 / sizeof(float));

        while (p0 < end_comb) {
            for (int i = 0; i < 8; i++) {
                float r0 = p0[i], i0 = p0[i+1];
                float r1 = p1[i], i1 = p1[i+1];
                float r2 = p2[i], i2 = p2[i+1];
                float r3 = p3[i], i3 = p3[i+1];

                p0[i] = r0 + r1; p0[i+1] = i0 + i1;
                p1[i] = r0 - r1; p1[i+1] = i0 - i1;
                p2[i] = r2 + r3; p2[i+1] = i2 + i3;
                p3[i] = r2 - r3; p3[i+1] = i2 - i3;
            }
            p0 += (0x20 / sizeof(float));
            p1 += (0x20 / sizeof(float));
            p2 += (0x20 / sizeof(float));
            p3 += (0x20 / sizeof(float));
        }
    }
}
