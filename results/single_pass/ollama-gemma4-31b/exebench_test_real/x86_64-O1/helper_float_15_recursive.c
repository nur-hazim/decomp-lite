#include <stdint.h>

void compute_fft_stage(float *data, int mode) {
    if (mode == 0xd) {
        float *base = data;
        float *limit = data + (0x8000 / sizeof(float));
        float *ptr = data;

        while (ptr < limit) {
            float *a = ptr;
            float *b = ptr + 8;
            float *c = ptr + 16;
            float *d = ptr + 24;
            float *e = ptr + 32;
            float *f = ptr + 40;
            float *g = ptr + 48;
            float *h = ptr + 56;

            // SIMD butterfly operations (simplified to C)
            // The assembly uses vpermilps and vaddsubps for optimized vectorization.
            for (int i = 0; i < 8; ++i) {
                float tmp_a = a[i];
                float tmp_b = b[i];
                a[i] = tmp_a + tmp_b;
                b[i] = tmp_a - tmp_b;

                float tmp_c = c[i];
                float tmp_d = d[i];
                c[i] = tmp_c + tmp_d;
                d[i] = tmp_c - tmp_d;

                float tmp_e = e[i];
                float tmp_f = f[i];
                e[i] = tmp_e + tmp_f;
                f[i] = tmp_e - tmp_f;

                float tmp_g = g[i];
                float tmp_h = h[i];
                g[i] = tmp_g + tmp_h;
                h[i] = tmp_g - tmp_h;
            }
            ptr += 64; // 0x100 bytes / 4
        }

        // Second pass: larger stride
        for (int block = 0; block < 0x8000; block += 0x800) {
            float *ptr2 = (float *)((uint8_t *)data + block - 0x100);
            float *limit2 = (float *)((uint8_t *)data + block + 0x800);
            while (ptr2 < limit2) {
                // Butterfly operations on blocks of 32 bytes
                for (int i = 0; i < 8; ++i) {
                    float tmp = ptr2[i];
                    float val = ptr2[i + 8];
                    ptr2[i] = tmp + val;
                    ptr2[i + 8] = tmp - val;
                }
                ptr2 += 16;
            }
        }

        // Third pass: even larger stride
        for (int block = 0; block < 0x8000; block += 0x4000) {
            float *ptr3 = (float *)((uint8_t *)data + block - 0x800);
            float *limit3 = (float *)((uint8_t *)data + block + 0x4000);
            while (ptr3 < limit3) {
                for (int i = 0; i < 8; ++i) {
                    float tmp = ptr3[i];
                    float val = ptr3[i + 256]; // offset 0x400 bytes / 4
                    ptr3[i] = tmp + val;
                    ptr3[i + 256] = tmp - val;
                }
                ptr3 += 256;
            }
        }

        // Final cleanup pass on the remaining range
        float *final_ptr = data;
        float *final_limit = data + (0x4000 / sizeof(float));
        float *offset_ptr = data + (0x4000 / sizeof(float));
        while (final_ptr < final_limit) {
            for (int i = 0; i < 8; ++i) {
                float tmp = final_ptr[i];
                float val = offset_ptr[i];
                final_ptr[i] = tmp + val;
                offset_ptr[i] = tmp - val;
            }
            final_ptr += 8;
            offset_ptr += 8;
        }

    } else if (mode == 0xf) {
        // Recursive divide and conquer
        compute_fft_stage(data, 0xd);
        compute_fft_stage((float *)((uint8_t *)data + 0x8000), 0xd);
        compute_fft_stage((float *)((uint8_t *)data + 0x10000), 0xd);
        compute_fft_stage((float *)((uint8_t *)data + 0x18000), 0xd);

        // Final merge butterfly across the four large blocks
        float *p0 = data;
        float *p1 = (float *)((uint8_t *)data + 0x8000);
        float *p2 = (float *)((uint8_t *)data + 0x10000);
        float *p3 = (float *)((uint8_t *)data + 0x18000);
        float *limit = p0 + (0x8000 / sizeof(float));

        while (p0 < limit) {
            for (int i = 0; i < 8; ++i) {
                float v0 = p0[i];
                float v1 = p1[i];
                p0[i] = v0 + v1;
                p1[i] = v0 - v1;

                float v2 = p2[i];
                float v3 = p3[i];
                p2[i] = v2 + v3;
                p3[i] = v2 - v3;
            }
            // The assembly then combines these results further
            for (int i = 0; i < 8; ++i) {
                float res_low = p0[i];
                float res_high = p2[i];
                p0[i] = res_low + res_high;
                p2[i] = res_low - res_high;

                float res_low_sub = p1[i];
                float res_high_sub = p3[i];
                p1[i] = res_low_sub + res_high_sub;
                p3[i] = res_low_sub - res_high_sub;
            }
            p0 += 8;
            p1 += 8;
            p2 += 8;
            p3 += 8;
        }
    }
}
