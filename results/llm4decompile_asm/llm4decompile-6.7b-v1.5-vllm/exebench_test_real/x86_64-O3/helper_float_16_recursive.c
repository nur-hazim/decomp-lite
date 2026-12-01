void fft_16x16(float *a, int sign)
{
    int i, j;
    float t[16];

    if (sign == 13) {
        fft_8x16(a, sign);
        fft_8x16(a + 8, sign);
        fft_8x16(a + 16, sign);
        fft_8x16(a + 24, sign);
        fft_8x16(a + 32, sign);
        fft_8x16(a + 40, sign);
        fft_8x16(a + 48, sign);
        fft_8x16(a + 56, sign);
    }

    if (sign == 16) {
        fft_8x16(a, sign);
        fft_8x16(a + 8, sign);
        fft_8x16(a + 16, sign);
        fft_8x16(a + 24, sign);
        fft_8x16(a + 32, sign);
        fft_8x16(a + 40, sign);
        fft_8x16(a + 48, sign);
        fft_8x16(a + 56, sign);
    }

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            t[j] = a[i + 8 * j] + a[i + 8 * (j + 8)];
            a[i + 8 * j] = a[i + 8 * j] - a[i + 8 * (j + 8)];
        }
        for (j = 0; j < 8; j++) {
            a[i + 8 * j] = t[j] + a[i + 8 * j];
            t[j] = t[j] - a[i + 8 * j];
        }
    }

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            t[j] = a[i + 8 * j] + a[i + 8 * (j + 8)];
            a[i + 8 * j] = a[i + 8 * j] - a[i + 8 * (j + 8)];
        }
        for (j = 0; j < 8; j++) {
            a[i + 8 * j] = t[j] + a[i + 8 * j];
            t[j] = t[j] - a[i + 8 * j];
        }
    }

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            t[j] = a[i + 8 * j] + a[i + 8 * (j + 8)];
            a[i + 8 * j] = a[i + 8 * j] - a[i + 8 * (j + 8)];
        }
        for (j = 0; j < 8; j++) {
            a[i + 8 * j] = t[j] + a[i + 8 * j];
            t[j] = t[j] - a[i + 8 * j];
        }
    }

    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            t[j] = a[i + 8 * j] + a[i + 8 * (j + 8)];
            a[i + 8 * j] = a[i + 8 * j] - a[i + 8 * (j + 8)];
        }
        for (j = 0; j < 8; j++) {
            a[i + 8 * j] = t[j] + a[i + 8 * j];
            t[j] = t[j] - a[i + 8 * j];
        }
    }
}
