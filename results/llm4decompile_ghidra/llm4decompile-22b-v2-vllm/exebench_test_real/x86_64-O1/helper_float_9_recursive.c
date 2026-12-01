void fft_avx(complex_float *buf, int n)
{
    if (n == 6) {
        complex_float *c0 = buf + 0 * 6;
        complex_float *c1 = buf + 1 * 6;
        complex_float *c2 = buf + 2 * 6;
        complex_float *c3 = buf + 3 * 6;
        complex_float *c4 = buf + 4 * 6;
        complex_float *c5 = buf + 5 * 6;

        __m256 c0_r = vpermilps_avx((__m256)c0->re, 0xA0);
        __m256 c0_i = vsubps_avx(vpermilps_avx((__m256)c0->im, 0xA0), vpermilps_avx((__m256)c0->im, 0xF5));
        __m256 c1_r = vpermilps_avx((__m256)c1->re, 0xA0);
        __m256 c1_i = vsubps_avx(vpermilps_avx((__m256)c1->im, 0xA0), vpermilps_avx((__m256)c1->im, 0xF5));
        __m256 c2_r = vpermilps_avx((__m256)c2->re, 0xA0);
        __m256 c2_i = vsubps_avx(vpermilps_avx((__m256)c2->im, 0xA0), vpermilps_avx((__m256)c2->im, 0xF5));
        __m256 c3_r = vpermilps_avx((__m256)c3->re, 0xA0);
        __m256 c3_i = vsubps_avx(vpermilps_avx((__m256)c3->im, 0xA0), vpermilps_avx((__m256)c3->im, 0xF5));
        __m256 c4_r = vpermilps_avx((__m256)c4->re,
