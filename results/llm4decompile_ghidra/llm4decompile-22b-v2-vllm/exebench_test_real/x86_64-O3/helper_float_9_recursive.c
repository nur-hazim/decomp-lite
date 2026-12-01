void fft_avx(complex_float *buf, int n)
{
    if (n == 6)
    {
        complex_float *buf0 = &buf[0];
        complex_float *buf1 = &buf[1];
        complex_float *buf2 = &buf[2];
        complex_float *buf3 = &buf[3];
        complex_float *buf4 = &buf[4];
        complex_float *buf5 = &buf[5];

        __m256 in0 = buf0->avx;
        __m256 in1 = buf1->avx;
        __m256 in2 = buf2->avx;
        __m256 in3 = buf3->avx;
        __m256 in4 = buf4->avx;
        __m256 in5 = buf5->avx;

        __m256 tmp0 = vpermilps_avx(in0, 0xa0);
        __m256 tmp1 = vpermilps_avx(in0, 0xf5);
        __m256 tmp2 = vsubps_avx(tmp1, in0);
        __m256 tmp3 = vaddsubps_avx(tmp0, tmp2);

        __m256 tmp4 = vpermilps_avx(in1, 0xa0);
        __m256 tmp5 = vpermilps_avx(in1, 0xf5);
        __m256 tmp6 = vsubps_avx(tmp5, in1);
        __m256 tmp7 = vaddsubps_avx(tmp4, tmp6);

        __m256 tmp8 = vpermilps_avx(in2, 0xa0);
        __m256 tmp9 = vpermilps_avx(in2, 0xf5);
        __m256 tmp10 = vsubps_avx(tmp9, in2);
        __m256 tmp11 = vaddsubps_avx(tmp8, tmp10);

        __m256 tmp12 = vpermilps_avx(in3, 0xa0);
        __m256 tmp13 = vpermilps_avx(in3, 0xf
