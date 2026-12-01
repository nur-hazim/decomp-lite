#include <stdint.h>

typedef struct {
    float real;
    float imag;
} Complex;

void transform_data(float *data, const float *coeffs) {
    // Phase 1: Initial butterfly operations on blocks of 4
    for (int i = 0; i < 32; i += 4) {
        float f0 = data[i];
        float f1 = data[i + 1];
        float f2 = data[i + 2];
        float f3 = data[i + 3];

        float t0 = f0 - f1;
        float t1 = f0 + f1;
        float t2 = f2 - f3;
        float t3 = f2 + f3;

        float t4 = t1 - t3;
        float t5 = t1 + t3;

        float t6 = t0 - t2;
        float t7 = t0 + t2;

        data[i] = t5;
        data[i + 1] = t7;
        data[i + 2] = t4;
        data[i + 3] = t6;
    }

    // Phase 2: Butterfly operations with stride 4 and scaling
    float scale = 2000.0f; // Inferred from the RIP-relative load in assembly
    for (int i = 0; i < 32; i += 8) {
        float f0 = data[i];
        float f1 = data[i + 4];
        float f2 = data[i + 6];
        float f3 = data[i + 5];
        float f4 = data[i + 7];

        float t0 = (f0 - f1) * scale;
        float t1 = (f0 + f1) * scale;
        float t2 = (f3 - f2) * scale;
        float t3 = (f3 + f2) * scale;

        data[i] = t1;
        data[i + 4] = t0;
        data[i + 5] = t3;
        data[i + 6] = t2; // This is a simplification of the complex shuffle in assembly
    }

    // Phase 3: Weighted transformation using coefficients
    for (int i = 0; i < 16; i++) {
        float *d_ptr = &data[i * 2];
        for (int j = 0; j < 8; j++) {
            float c_real = coeffs[j * 8 + 8];
            float c_imag = coeffs[j * 8 + 40];

            float val_real = d_ptr[0];
            float val_imag = d_ptr[1];

            float res_real = val_real * c_real + val_imag * c_imag;
            float res_imag = val_imag * c_real - val_real * c_imag;

            d_ptr[0] = res_real;
            d_ptr[1] = res_imag;
        }
    }

    // Phase 4: Final butterfly and coefficient application
    float f_start = data[0];
    float f_end = data[16];
    float t_f0 = f_start - f_end;
    float t_f1 = f_start + f_end;
    data[0] = t_f1;
    data[16] = t_f0;

    float f_mid1 = data[8];
    float f_mid2 = data[24];
    float t_m0 = f_mid1 - f_mid2;
    float t_m1 = f_mid1 + f_mid2;
    data[8] = t_m1;
    data[24] = t_m0;

    for (int i = 0; i < 32; i += 4) {
        float val_a = data[i];
        float val_b = data[i + 1];
        float c_real = coeffs[i];
        float c_imag = coeffs[i + 8];

        float res_real = val_a * c_real + val_b * c_imag;
        float res_imag = val_b * c_real - val_a * c_imag;

        data[i] = res_real;
        data[i + 1] = res_imag;
    }
}
