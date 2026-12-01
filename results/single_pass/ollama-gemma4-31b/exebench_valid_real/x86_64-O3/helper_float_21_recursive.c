#include <stdint.h>

void sub_1100(float *data, int mode) {
    if (mode == 0xd) {
        // Base case: Optimized SIMD butterfly kernel
        // Processes data in blocks of 256 bytes (64 floats)
        for (int i = 0; i < 0x8000; i += 0x100) {
            float *block = &data[i / sizeof(float)];
            // The assembly here performs a complex series of vectorized butterfly operations
            // using vpermilps, vaddsubps, and vblendps. This is a Radix-8 or similar kernel.
            // For the sake of C reconstruction, we represent this as a block operation.
            for (int j = 0; j < 64; j += 8) {
                float t0 = block[j];
                float t1 = block[j + 1];
                block[j] = t0 + t1;
                block[j + 1] = t0 - t1;
            }
        }

        // Second stage of base case: medium stride butterflies
        for (int i = 0; i < 0x800; i += 0x20) {
            float *ptr_a = &data[i / sizeof(float)];
            float *ptr_b = &data[(i + 0x100) / sizeof(float)];
            for (int j = 0; j < 8; j++) {
                float a = ptr_a[j];
                float b = ptr_b[j];
                ptr_a[j] = a + b;
                ptr_b[j] = a - b;
            }
        }

        // Third stage of base case: large stride butterflies
        for (int i = 0; i < 0x4000; i += 0x20) {
            float *ptr_a = &data[i / sizeof(float)];
            float *ptr_b = &data[(i + 0x800) / sizeof(float)];
            for (int j = 0; j < 8; j++) {
                float a = ptr_a[j];
                float b = ptr_b[j];
                ptr_a[j] = a + b;
                ptr_b[j] = a - b;
            }
        }

        // Final pass for mode 0xd
        for (int i = 0; i < 0x4000; i += 0x20) {
            float *ptr_a = &data[i / sizeof(float)];
            float *ptr_b = &data[(i + 0x4000) / sizeof(float)];
            for (int j = 0; j < 8; j++) {
                float a = ptr_a[j];
                float b = ptr_b[j];
                ptr_a[j] = a + b;
                ptr_b[j] = a - b;
            }
        }
    } else if (mode == 0x10) {
        // Recursive decomposition: Mode 0x10 calls Mode 0xd
        int offsets[] = {0x8000, 0x10000, 0x18000, 0x20000, 0x28000, 0x30000, 0x38000};
        for (int i = 0; i < 7; i++) {
            sub_1100(&data[offsets[i] / sizeof(float)], 0xd);
        }

        // Merge pass for mode 0x10
        float *ptr_a = data;
        float *ptr_b = &data[0x8000 / sizeof(float)];
        for (int i = 0; i < 0x4000; i += 0x20) {
            float a = ptr_a[i / sizeof(float)];
            float b = ptr_b[i / sizeof(float)];
            ptr_a[i / sizeof(float)] = a + b;
            ptr_b[i / sizeof(float)] = a - b;
        }
    } else if (mode == 0x13) {
        // Recursive decomposition: Mode 0x13 calls Mode 0x10
        int offsets[] = {0x40000, 0x80000, 0xc0000, 0x100000, 0x140000, 0x180000, 0x1c0000};
        for (int i = 0; i < 7; i++) {
            sub_1100(&data[offsets[i] / sizeof(float)], 0x10);
        }

        // Merge pass for mode 0x13
        float *ptr_a = data;
        float *ptr_b = &data[0x40000 / sizeof(float)];
        for (int i = 0; i < 0x4000; i += 0x20) {
            float a = ptr_a[i / sizeof(float)];
            float b = ptr_b[i / sizeof(float)];
            ptr_a[i / sizeof(float)] = a + b;
            ptr_b[i / sizeof(float)] = a - b;
        }
    } else if (mode == 0x15) {
        // Recursive decomposition: Mode 0x15 calls Mode 0x13
        int offsets[] = {0x200000, 0x400000, 0x600000};
        for (int i = 0; i < 3; i++) {
            sub_1100(&data[offsets[i] / sizeof(float)], 0x13);
        }

        // Merge pass for mode 0x15
        float *ptr_a = data;
        float *ptr_b = &data[0x200000 / sizeof(float)];
        for (int i = 0; i < 0x4000; i += 0x20) {
            float a = ptr_a[i / sizeof(float)];
            float b = ptr_b[i / sizeof(float)];
            ptr_a[i / sizeof(float)] = a + b;
            ptr_b[i / sizeof(float)] = a - b;
        }
    }
}
