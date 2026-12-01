#include <immintrin.h>
#include <stddef.h>

void fft_transform(float *data, int stage) {
    if (stage == 0xd) {
        float *base = data;
        float *scratch = data + (0x8000 / sizeof(float));
        
        for (int i = 0; i < 0x8000 / sizeof(float); i += 64) {
            __m256 *d_ptr = (__m256 *)(base + i);
            __m256 *s_ptr = (__m256 *)(scratch + i);

            for (int j = 0; j < 8; ++j) {
                __m256 val = d_ptr[j];
                __m256 r_part = _mm256_permilps(val, 0xa0);
                __m256 i_part = _mm256_permilps(val, 0xf5);
                __m256 diff = _mm256_sub_ps(_mm256_setzero_ps(), i_part);
                d_ptr[j] = _mm256_addsub_ps(diff, r_part);
            }

            for (int j = 0; j < 8; ++j) {
                __m256 val = s_ptr[j];
                __m256 r_part = _mm256_permilps(val, 0xa0);
                __m256 i_part = _mm256_permilps(val, 0xf5);
                __m256 diff = _mm256_sub_ps(_mm256_setzero_ps(), i_part);
                s_ptr[j] = _mm256_addsub_ps(diff, r_part);
            }
        }

        for (int i = 0; i < 0x8000 / sizeof(float); i += 128) {
            __m256 *d_ptr = (__m256 *)(base + i);
            __m256 *s_ptr = (__m256 *)(scratch + i);

            for (int j = 0; j < 8; ++j) {
                __m256 r_part = _mm256_permilps(d_ptr[j], 0x44);
                __m256 i_part = _mm256_permilps(d_ptr[j], 0xee);
                __m256 diff = _mm256_sub_ps(_mm256_setzero_ps(), i_part);
                __m256 blend = _mm256_blend_ps(i_part, diff, 0xcc);
                d_ptr[j] = _mm256_add_ps(r_part, blend);

                r_part = _mm256_permilps(s_ptr[j], 0x44);
                i_part = _mm256_permilps(s_ptr[j], 0xee);
                diff = _mm256_sub_ps(_mm256_setzero_ps(), i_part);
                blend = _mm256_blend_ps(i_part, diff, 0xcc);
                s_ptr[j] = _mm256_add_ps(r_part, blend);
            }
        }

        for (int i = 0; i < 0x8000 / sizeof(float); i += 128) {
            __m256 *d_ptr = (__m256 *)(base + i);
            __m256 *s_ptr = (__m256 *)(scratch + i);

            for (int j = 0; j < 8; ++j) {
                __m256 a = d_ptr[j];
                __m256 b = s_ptr[j];
                __m256 sum = _mm256_add_ps(a, b);
                __m256 diff = _mm256_sub_ps(a, b);
                d_ptr[j] = sum;
                s_ptr[j] = diff;
            }
        }
    } else if (stage == 0x10) {
        for (int i = 1; i <= 8; ++i) {
            fft_transform(data + (i * 0x8000 / sizeof(float)), 0xd);
        }

        float *ptr_a = data;
        float *ptr_b = data + (0x8000 / sizeof(float));
        while (ptr_a < (data + (0x10000 / sizeof(float)))) {
            __m256 a = _mm256_loadu_ps(ptr_a);
            __m256 b = _mm256_loadu_ps(ptr_b);
            _mm256_storeu_ps(ptr_a, _mm256_add_ps(a, b));
            _mm256_storeu_ps(ptr_b, _mm256_sub_ps(a, b));
            ptr_a += 8;
            ptr_b += 8;
        }
    } else if (stage == 0x13) {
        for (int i = 1; i <= 8; ++i) {
            fft_transform(data + (i * 0x40000 / sizeof(float)), 0x10);
        }

        float *ptr_a = data;
        float *ptr_b = data + (0x40000 / sizeof(float));
        while (ptr_a < (data + (0x80000 / sizeof(float)))) {
            __m256 a = _mm256_loadu_ps(ptr_a);
            __m256 b = _mm256_loadu_ps(ptr_b);
            _mm256_storeu_ps(ptr_a, _mm256_add_ps(a, b));
            _mm256_storeu_ps(ptr_b, _mm256_sub_ps(a, b));
            ptr_a += 8;
            ptr_b += 8;
        }
    }
}
