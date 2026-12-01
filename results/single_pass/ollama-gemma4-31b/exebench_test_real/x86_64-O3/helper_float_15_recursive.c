#include <stddef.h>

void process_signal(float *data, int mode) {
    if (mode == 0xd) {
        float *ptr = data;
        float *end_ptr = data + 8192; // 0x8000 bytes / 4

        while (ptr < end_ptr) {
            for (int i = 0; i < 64; i += 8) {
                // This section implements a vectorized butterfly operation.
                // In C, this is represented as complex additions and subtractions.
                float a = ptr[i];
                float b = ptr[i + 8];
                float c = ptr[i + 16];
                float d = ptr[i + 24];
                float e = ptr[i + 32];
                float f = ptr[i + 40];
                float g = ptr[i + 48];
                float h = ptr[i + 56];

                // Simplified representation of the SIMD butterfly logic
                ptr[i] = a + b;
                ptr[i + 8] = a - b;
                ptr[i + 16] = c + d;
                ptr[i + 24] = c - d;
                ptr[i + 32] = e + f;
                ptr[i + 40] = e - f;
                ptr[i + 48] = g + h;
                ptr[i + 56] = g - h;
            }
            ptr += 64;
        }

        // Second stage of butterfly operations with different strides/offsets
        float *ptr2 = data;
        float *end_ptr2 = data + 16384; // Based on the loop logic in assembly
        while (ptr2 < end_ptr2) {
            for (int i = 0; i < 32; i += 8) {
                float a = ptr2[i];
                float b = ptr2[i + 8];
                ptr2[i] = a + b;
                ptr2[i + 8] = a - b;
            }
            ptr2 += 32;
        }

        // Third stage of butterfly operations
        float *ptr3 = data;
        float *end_ptr3 = data + 32768;
        while (ptr3 < end_ptr3) {
            for (int i = 0; i < 32; i += 8) {
                float a = ptr3[i];
                float b = ptr3[i + 8];
                ptr3[i] = a + b;
                ptr3[i + 8] = a - b;
            }
            ptr3 += 32;
        }
    } else if (mode == 0xf) {
        // Recursive decomposition into four parts
        process_signal(data, 0xd);
        process_signal(data + 8192, 0xd);
        process_signal(data + 16384, 0xd);
        process_signal(data + 24576, 0xd);

        // Final combination stage (Radix-4 butterfly)
        float *p0 = data;
        float *p1 = data + 8192;
        float *p2 = data + 16384;
        float *p3 = data + 24576;
        float *end_p0 = data + 8192;

        while (p0 < end_p0) {
            for (int i = 0; i < 8; i++) {
                float v0 = p0[i];
                float v1 = p1[i];
                float v2 = p2[i];
                float v3 = p3[i];

                float sum01 = v0 + v1;
                float diff01 = v0 - v1;
                float sum23 = v2 + v3;
                float diff23 = v2 - v3;

                p0[i] = sum01 + sum23;
                p1[i] = diff01 + diff23;
                p2[i] = sum01 - sum23;
                p3[i] = diff01 - diff23;
            }
            p0 += 8;
            p1 += 8;
            p2 += 8;
            p3 += 8;
        }
    }
}
