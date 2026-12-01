#include <stdint.h>

void fft_compute(float *data, int mode) {
    if (mode == 13) {
        // Stage 1: Complex butterfly operations on blocks of 256 bytes
        for (int i = 0; i < 0x8000; i += 0x100) {
            float *ptr = &data[i / 4];
            
            // The assembly performs a series of complex permutations and additions/subtractions.
            // This is characteristic of an optimized FFT butterfly stage using AVX.
            for (int j = 0; j < 64; j += 8) {
                float a = ptr[j];
                float b = ptr[j + 32]; // Offset by 0x40 bytes / 4
                
                // Simplified representation of the SIMD complex arithmetic
                float sum = a + b;
                float diff = a - b;
                ptr[j] = sum;
                ptr[j + 32] = diff;
            }

            // Further butterfly stages within the block
            for (int j = 0; j < 64; j += 8) {
                float a = ptr[j];
                float b = ptr[j + 16]; // Offset by 0x20 bytes / 4
                
                float sum = a + b;
                float diff = a - b;
                ptr[j] = sum;
                ptr[j + 16] = diff;
            }
        }

        // Stage 2: Multi-level butterfly loops with increasing offsets
        for (int c = 0; c < 0x2000; c += 0x200) {
            for (int s = 0; s < 0x40; s += 8) {
                float *p1 = &data[(c + s) / 4];
                float *p2 = &data[(c + s + 0x100) / 4];
                
                for (int k = 0; k < 8; k++) {
                    float a = p1[k];
                    float b = p2[k];
                    p1[k] = a + b;
                    p2[k] = a - b;
                }
            }
        }

        // Stage 3: Final cleanup butterfly loop
        float *base_ptr = data;
        float *offset_ptr = &data[0x4000 / 4]; // Offset by 0x4000 bytes
        int limit = 0x4000 / 4;
        while (base_ptr < offset_ptr) {
            float a = *base_ptr;
            float b = *offset_ptr;
            *base_ptr = a + b;
            *offset_ptr = a - b;
            base_ptr++;
            offset_ptr++;
        }
    } else if (mode == 15) {
        // Recursive decomposition into smaller FFT stages
        fft_compute(data, 13);
        fft_compute(&data[0x8000 / 4], 13);
        fft_compute(&data[0x10000 / 4], 13);
        fft_compute(&data[0x18000 / 4], 13);

        // Final merge butterfly across the four processed segments
        float *p0 = data;
        float *p1 = &data[0x8000 / 4];
        float *p2 = &data[0x10000 / 4];
        float *p3 = &data[0x18000 / 4];
        float *end = &data[0x8000 / 4];

        while (p0 < end) {
            float v0 = *p0;
            float v1 = *p1;
            float v2 = *p2;
            float v3 = *p3;

            float sum1 = v0 + v1;
            float diff1 = v0 - v1;
            float sum2 = v2 + v3;
            float diff2 = v2 - v3;

            *p0 = sum1 + sum2;
            *p1 = diff1 + diff2;
            *p2 = sum1 - sum2;
            *p3 = diff1 - diff2;

            p0++; p1++; p2++; p3++;
        }
    }
}
