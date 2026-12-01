 void sub_10f9(u16 *dst, u16 *src, int shift) {
    int i, j;
    for (i = 0; i < 128; i++) {
        for (j = 0; j < 4; j++) {
            dst[i * 128 + (((src[i * 4 + j] >> shift) & 3) << 9) + j + 1]++;
        }
    }
}
