#include <stddef.h>

extern float SCALE_FACTOR;

void transform_data(float *data, float *twiddles) {
    // First pass: Butterfly operations on blocks of 4
    for (int i = 0; i < 32; i += 4) {
        float a = data[i];
        float b = data[i + 1];
        float c = data[i + 2];
        float d = data[i + 3];

        float sum_ab = a + b;
        float diff_ab = a - b;
        float sum_cd = c + d;
        float diff_cd = c - d;

        data[i] = sum_ab + sum_cd;
        data[i + 2] = sum_ab - sum_cd;
        data[i + 1] = diff_ab + diff_cd;
        data[i + 3] = diff_ab - diff_cd;
    }

    // Second pass: Scaling and butterfly operations on blocks of 8
    for (int i = 0; i < 32; i += 8) {
        float a = data[i];
        float b = data[i + 4];
        data[i] = a + b;
        data[i + 4] = a - b;

        float c = data[i + 2];
        float d = data[i + 6];
        data[i + 2] = c + d;
        data[i + 6] = c - d;

        float e = data[i + 1];
        float f = data[i + 5];
        float g = data[i + 7];
        float h = data[i + 3];

        float scaled_sum = (f + g) * SCALE_FACTOR;
        float scaled_diff = (f - g) * SCALE_FACTOR;

        data[i + 1] = e + scaled_sum;
        data[i + 5] = e - scaled_sum;
        data[i + 3] = h + scaled_diff;
        data[i + 7] = h - scaled_diff;
    }

    // Third pass: Mixing blocks of 16 using twiddle factors
    for (int i = 0; i < 32; i += 16) {
        float a = data[i];
        float b = data[i + 16];
        data[i] = a + b;
        data[i + 16] = a - b;

        float c = data[i + 8];
        float d = data[i + 24];
        data[i + 8] = c + d;
        data[i + 24] = c - d;

        for (int j = 0; j < 3; j++) {
            float s1 = twiddles[10 + j * 2];
            float s2 = twiddles[2 + j * 2];

            float v1 = data[i + 1 + j];
            float v2 = data[i + 7 - j];
            float v3 = data[i + 9 + j];
            float v4 = data[i + 15 - j];

            float mix_sum = v3 * s1 + v4 * s2;
            float mix_diff = v3 * s2 - v1 * s1;

            data[i + 1 + j] = v1 + mix_sum;
            data[i + 9 + j] = v1 - mix_sum;
            data[i + 7 - j] = v2 + mix_diff;
            data[i + 15 - j] = v2 - mix_diff;
        }
    }

    // Final pass: Additional mixing and butterfly operations
    int base_idx = 0;
    float *twiddle_ptr = twiddles + 6; // Offset based on rcx adjustments
    while (base_idx < 32) {
        float a = data[base_idx];
        float b = data[base_idx + 16];
        data[base_idx] = a + b;
        data[base_idx + 16] = a - b;

        float c = data[base_idx + 8];
        float d = data[base_idx + 24];
        data[base_idx + 8] = c + d;
        data[base_idx + 24] = c - d;

        int rax_idx = base_idx + 15;
        int rdx_idx = base_idx + 17;
        float *current_twiddles = twiddle_ptr;

        while (rax_idx >= base_idx + 8) { // Approximate loop condition from cmp %rdi, %rax
            float s1 = current_twiddles[0];
            float s2 = current_twiddles[-8]; // Relative to the shifted twiddle pointer

            float v1 = data[rdx_idx - 1]; // Based on offsets in assembly
            float v2 = data[rax_idx];
            float v3 = data[rax_idx + 1];
            float v4 = data[rdx_idx + 1];

            float mix_sum = v3 * s1 + v4 * s2;
            float mix_diff = v3 * s2 - v1 * s1;

            data[rdx_idx - 1] = v1 + mix_sum;
            data[rax_idx] = v1 - mix_sum;
            data[rax_idx + 1] = v2 + mix_diff;
            data[rdx_idx + 1] = v2 - mix_diff;

            rax_idx--;
            rdx_idx++;
            current_twiddles += 2;
        }
        base_idx += 5; // Based on add $0x20, %rdi (which is 5 floats)
        twiddle_ptr += 6;
    }
}
