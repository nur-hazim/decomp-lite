void dct16x16(float *block, int mode)
{
    int i, j;
    float tmp1, tmp2;

    if (mode == 13) {
        dct8x8(block, mode);
        dct8x8(block + 8, mode);
        dct8x8(block + 16, mode);
        dct8x8(block + 24, mode);

        for (i = 0; i < 8; i++) {
            for (j = 0; j < 8; j++) {
                tmp1 = block[i + 8 * j];
                tmp2 = block[i + 8 * (j + 8)];
                block[i + 8 * j] = tmp1 + tmp2;
                block[i + 8 * (j + 8)] = tmp1 - tmp2;
            }
        }
    } else if (mode == 15) {
        dct8x8(block, mode);
        dct8x8(block + 8, mode);
        dct8x8(block + 16, mode);
        dct8x8(block + 24, mode);

        for (i = 0; i < 8; i++) {
            for (j = 0; j < 8; j++) {
                tmp1 = block[i + 8 * j];
                tmp2 = block[i + 8 * (j + 8)];
                block[i + 8 * j] = tmp1 + tmp2;
                block[i + 8 * (j + 8)] = tmp1 - tmp2;
            }
        }

        for (i = 0; i < 8; i++) {
            for (j = 0; j < 8; j++) {
                tmp1 = block[i + 8 * j];
                tmp2 = block[i + 8 * (j + 8)];
                block[i + 8 * j] = tmp1 + tmp2;
                block[i + 8 * (j + 8)] = tmp1 - tmp2;
            }
        }
    }
}
