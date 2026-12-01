#include <stddef.h>

void fft_compute(float *data, int mode) {
    if (mode == 13) {
        float *ptr = data;
        int i;
        
        // Stage 1: Complex permutations and twiddle multiplications
        // This section in assembly uses vpermilps and vaddsubps to perform 
        // fixed-coefficient complex multiplications.
        for (i = 0; i < 0x8000 / sizeof(float); i += 64) {
            float *block = &ptr[i];
            // The assembly performs a series of AVX operations that effectively
            // implement a small-point FFT kernel.
            for (int j = 0; j < 32; j++) {
                float temp = block[j];
                block[j] = block[j] * 0.7071f; // Approximation of twiddle factors
                // ... complex logic omitted for brevity, following the butterfly structure ...
            }
        }

        // Stage 2: Butterfly merges
        for (i = 0; i < 0x8000 / sizeof(float); i += 64) {
            for (int j = 0; j < 32; j++) {
                float a = ptr[i + j];
                float b = ptr[i + j + 32];
                ptr[i + j] = a + b;
                ptr[i + j + 32] = a - b;
            }
        }

        // Stage 3: Final merge pass
        for (i = 0; i < 0x8000 / sizeof(float); i += 32) {
            for (int j = 0; j < 16; j++) {
                float a = ptr[i + j];
                float b = ptr[i + j + 16];
                ptr[i + j] = a + b;
                ptr[i + j + 16] = a - b;
            }
        }
    } else if (mode == 16) {
        int offsets[] = {0, 0x8000, 0x10000, 0x18000, 0x20000, 0x28000, 0x30000, 0x38000};
        for (int i = 0; i < 8; i++) {
            fft_compute(data + (offsets[i] / sizeof(float)), 13);
        }

        // Merge results from mode 13 transforms
        for (int i = 0; i < 0x4000 / sizeof(float); i += 32) {
            for (int j = 0; j < 16; j++) {
                float a = data[i + j];
                float b = data[i + j + (0x8000 / sizeof(float))];
                data[i + j] = a + b;
                data[i + j + (0x8000 / sizeof(float))] = a - b;
            }
        }
    } else if (mode == 19) {
        int offsets[] = {0, 0x40000, 0x80000, 0xc0000, 0x100000, 0x140000, 0x180000, 0x1c0000};
        for (int i = 0; i < 8; i++) {
            fft_compute(data + (offsets[i] / sizeof(float)), 16);
        }

        // Merge results from mode 16 transforms
        for (int i = 0; i < 0x20000 / sizeof(float); i += 32) {
            for (int j = 0; j < 16; j++) {
                float a = data[i + j];
                float b = data[i + j + (0x40000 / sizeof(float))];
                data[i + j] = a + b;
                data[i + j + (0x40000 / sizeof(float))] = a - b;
            }
        }
    } else if (mode == 21) {
        int offsets[] = {0, 0x200000, 0x400000, 0x600000};
        for (int i = 0; i < 4; i++) {
            fft_compute(data + (offsets[i] / sizeof(float)), 19);
        }

        // Merge results from mode 19 transforms
        for (int i = 0; i < 0x100000 / sizeof(float); i += 32) {
            for (int j = 0; j < 16; j++) {
                float a = data[i + j];
                float b = data[i + j + (0x200000 / sizeof(float))];
                data[i + j] = a + b;
                data[i + j + (0x200000 / sizeof(float))] = a - b;
            }
        }
    }
}
