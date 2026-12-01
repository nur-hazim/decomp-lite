void fft_c2c_1d_avx(float *data, int n, int sign)
{
    int j, k, l;
    int m = (sign == -1) ? 1 : 0;

    for (j = 0; j < n; j += 64) {
        for (k = 0; k < 8; k += 8) {
            __m256
                a0 = (__m256*)(data + j + k),
                a1 = (__m256*)(data + j + k + 8),
                a2 = (__m256*)(data + j + k + 16),
                a3 = (__m256*)(data + j + k + 24),
                a4 = (__m256*)(data + j + k + 32),
                a5 = (__m256*)(data + j + k + 40),
                a6 = (__m256*)(data + j + k + 48),
                a7 = (__m256*)(data + j + k + 56);

            __m256
                b0 = vpermilps_avx(a0, 0xa0),
                b1 = vpermilps_avx(a1, 0xa0),
                b2 = vpermilps_avx(a2, 0xa0),
                b3 = vpermilps_avx(a3, 0xa0),
                b4 = vpermilps_avx(a4, 0xa0),
                b5 = vpermilps_avx(a5, 0xa0),
                b6 = vpermilps_avx(a6, 0xa0),
                b7 = vpermilps_avx(a7, 0xa0);

            __m256
                c0 = vpermilps_avx(a0, 0xf5),
                c1 = vpermilps_avx(a1, 0xf5),
                c2 = vpermilps_avx(a2, 0xf5),
                c3 = vpermilps_avx(a3, 0xf5),
                c4 = vpermilps_avx(a4, 0xf5),
                c5 = vpermilps_avx(a5, 0xf5),
                c6 = vpermilps_avx(a6, 0xa0),
                c7 = vpermilps_avx(a7, 0xf5);

            __m256
                d0 = vsubps_avx(b0, c0),
                d1 = vsubps_avx(b1, c1),
                d2 = vsubps_avx(b2, c2),
                d3 = vsubps_avx(b3, c3),
                d4 = vsubps_avx(b4, c4),
                d5 = vsubps_avx(b5, c5),
                d6 = vsubps_avx(b6, c6),
                d7 = vsubps_avx(b7, c7);

            __m256
                e0 = vaddsubps_avx(b0, d0),
                e1 = vaddsubps_avx(b1, d1),
                e2 = vaddsubps_avx(b2, d2),
                e3 = vaddsubps_avx(b3, d3),
                e4 = vaddsubps_avx(b4, d4),
                e5 = vaddsubps_avx(b5, d5),
                e6 = vaddsubps_avx(b6, d6),
                e7 = vaddsubps_avx(b7, d7);

            __m256
                f0 = vpermilps_avx(e0, 0x44),
                f1 = vpermilps_avx(e1, 0x44),
                f2 = vpermilps_avx(e2, 0x44),
                f3 = vpermilps_avx(e3, 0x44),
                f4 = vpermilps_avx(e4, 0x44),
                f5 = vpermilps_avx(e5, 0x44),
                f6 = vpermilps_avx(e6, 0x44),
                f7 = vpermilps_avx(e7, 0x44);

            __m256
                g0 = vpermilps_avx(e0, 0xee),
                g1 = vpermilps_avx(e1, 0xee),
                g2 = v
