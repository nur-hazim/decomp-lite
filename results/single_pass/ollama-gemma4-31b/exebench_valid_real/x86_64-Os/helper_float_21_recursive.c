#include <stdint.h>

void sub_10f9(float *data, int stage) {
    if (stage == 13) {
        float *ptr = data;
        float *limit = data + (0x8000 / 4);
        while (ptr < limit) {
            float block[64];
            for (int i = 0; i < 64; ++i) {
                block[i] = ptr[i];
            }

            // The assembly performs a series of SIMD permutations and add/sub operations.
            // This is a 64-point Fast Walsh-Hadamard Transform (FWHT).
            for (int len = 1; len < 64; len <<= 1) {
                for (int i = 0; i < 64; i += 2 * len) {
                    for (int j = 0; j < len; ++j) {
                        float u = block[i + j];
                        float v = block[i + j + len];
                        block[i + j] = u + v;
                        block[i + j + len] = u - v;
                    }
                }
            }

            for (int i = 0; i < 64; ++i) {
                ptr[i] = block[i];
            }
            ptr += 64;
        }
    } else if (stage == 16) {
        sub_10f9(data + (0x8000 / 4), 13);
        sub_10f9(data + (0x10000 / 4), 13);
        sub_10f9(data + (0x18000 / 4), 13);
        sub_10f9(data + (0x20000 / 4), 13);
        sub_10f9(data + (0x28000 / 4), 13);
        sub_10f9(data + (0x30000 / 4), 13);
        sub_10f9(data + (0x38000 / 4), 13);

        float *p1 = data;
        float *p2 = data + (0x800 / 4); // Based on the loop logic in Case 16
        // The assembly uses a complex set of pointers and offsets for butterflies.
        // We simulate the butterfly pattern observed: A = A+B, B = A-B.
        for (int i = 0; i < (0x200 / 4); ++i) {
            float tmp = p1[i] + p2[i];
            p2[i] = p1[i] - p2[i];
            p1[i] = tmp;
            p1 += 8; // Simplified from the YMM movements
            p2 += 8;
        }
    } else if (stage == 19) {
        sub_10f9(data + (0x40000 / 4), 16);
        sub_10f9(data + (0x80000 / 4), 16);
        sub_10f9(data + (0xc0000 / 4), 16);
        sub_10f9(data + (0x100000 / 4), 16);
        sub_10f9(data + (0x140000 / 4), 16);
        sub_10f9(data + (0x180000 / 4), 16);
        sub_10f9(data + (0x1c0000 / 4), 16);

        float *p1 = data;
        float *p2 = data + (0x40000 / 4);
        for (int i = 0; i < (0x200 / 4); ++i) {
            float tmp = p1[i] + p2[i];
            p2[i] = p1[i] - p2[i];
            p1[i] = tmp;
            p1 += 8;
            p2 += 8;
        }
    } else if (stage == 21) {
        sub_10f9(data + (0x200000 / 4), 19);
        sub_10f9(data + (0x400000 / 4), 19);
        sub_10f9(data + (0x600000 / 4), 19);

        float *p1 = data;
        float *p2 = data + (0x200000 / 4);
        for (int i = 0; i < (0x200 / 4); ++i) {
            float tmp = p1[i] + p2[i];
            p2[i] = p1[i] - p2[i];
            p1[i] = tmp;
            p1 += 8;
            p2 += 8;
        }
    }
}
