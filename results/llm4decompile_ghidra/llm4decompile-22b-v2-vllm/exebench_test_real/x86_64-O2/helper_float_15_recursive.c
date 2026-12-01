void fft_avx(complex_float *buf, int n)
{
    int i, j, k, l;
    __m256 *data = (__m256 *)buf;

    if (n == 13) {
        for (i = 0; i < 16; i++) {
            for (j = 0; j < 8; j++) {
                for (k = 0; k < 2; k++) {
                    for (l = 0; l < 4; l++) {
                        __m256 tmp = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xA0);
                        __m256 tmp2 = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xF5);
                        __m256 tmp3 = vsubps_avx(tmp2, tmp);
                        __m256 tmp4 = vaddsubps_avx(tmp, tmp3);
                        __m256 tmp5 = vpermilps_avx(tmp4, 0x44);
                        __m256 tmp6 = vpermilps_avx(tmp4, 0xEE);
                        __m256 tmp7 = vsubps_avx(tmp6, tmp5);
                        __m256 tmp8 = vblendps_avx(tmp6, tmp7, 0xCC);
                        __m256 tmp9 = vaddps_avx(tmp5, tmp8);
                        __m256 tmp10 = vperm2f128_avx(tmp9, tmp9, 0x00);
                        __m256 tmp11 = vperm2f128_avx(tmp9, tmp7, 0x31);
                        __m256 tmp12 = vaddps_avx(tmp10, tmp11);
                        data[i * 16 + j * 8 + k * 4 + l] = tmp12;
                    }
                }
            }
        }
    } else if (n == 15) {
        for (i = 0; i < 16; i++) {
            for (j = 0; j < 8; j++) {
                for (k = 0; k < 2; k++) {
                    for (l = 0; l < 4; l++) {
                        __m256 tmp = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xA0);
                        __m256 tmp2 = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xF5);
                        __m256 tmp3 = vsubps_avx(tmp2, tmp);
                        __m256 tmp4 = vaddsubps_avx(tmp, tmp3);
                        __m256 tmp5 = vpermilps_avx(tmp4, 0x44);
                        __m256 tmp6 = vpermilps_avx(tmp4,  void fft_avx(complex_float *buf, int n)
{
    int i, j, k, l;
    __m256 *data = (__m256 *)buf;

    if (n == 13) {
        for (i = 0; i < 16; i++) {
            for (j = 0; j < 8; j++) {
                for (k = 0; k < 2; k++) {
                    for (l = 0; l < 4; l++) {
                        __m256 tmp = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xA0);
                        __m256 tmp2 = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xF5);
                        __m256 tmp3 = vsubps_avx(tmp2, tmp);
                        __m256 tmp4 = vaddsubps_avx(tmp, tmp3);
                        __m256 tmp5 = vpermilps_avx(tmp4, 0x44);
                        __m256 tmp6 = vpermilps_avx(tmp4, 0xEE);
                        __m256 tmp7 = vsubps_avx(tmp6, tmp5);
                        __m256 tmp8 = vblendps_avx(tmp6, tmp7, 0xCC);
                        __m256 tmp9 = vaddps_avx(tmp5, tmp8);
                        __m256 tmp10 = vperm2f128_avx(tmp9, tmp9, 0x00);
                        __m256 tmp11 = vperm2f128_avx(tmp9, tmp7, 0x31);
                        __m256 tmp12 = vaddps_avx(tmp10, tmp11);
                        data[i * 16 + j * 8 + k * 4 + l] = tmp12;
                    }
                }
            }
        }
    } else if (n == 15) {
        for (i = 0; i < 16; i++) {
            for (j = 0; j < 8; j++) {
                for (k = 0; k < 2; k++) {
                    for (l = 0; l < 4; l++) {
                        __m256 tmp = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xA0);
                        __m256 tmp2 = vpermilps_avx(data[i * 16 + j * 8 + k * 4 + l], 0xF5);
                        __m256 tmp3 = vsubps_avx(tmp2, tmp);
                        __m256 tmp4 = vaddsubps_avx(tmp, tmp3);
                        __m256 tmp5 = vpermilps_avx(tmp4, 0x44);
                        __m256 tmp6 = vpermilps_avx(tmp4, 0xEE);
                        __m256 tmp7 = vsubps_avx(tmp6, tmp5);
                        __m256 tmp8 = vblendps_avx(tmp6, tmp7, 0xCC);
                        __m256 tmp9 = vaddps_avx(tmp5, tmp8);
                        __m256 tmp10 = vperm2f128_avx(tmp9, tmp9, 0x00);
                        __m256 tmp11 = vperm2f128_avx(tmp9, tmp7, 0x31);
                        __m256 tmp12 = vaddps_avx(tmp10, tmp11);
                        data[i * 16 + j * 8 + k * 4 + l] = tmp12;
                    }
                }
            }
        }
    }
}
