 void sub_10f9(u16 *dst, u16 *src, int shift) {
    int i, j, k, l;
    i = 0;
    for (i = 0; i < 512; i++) {
        for (j = 0; j < 4; j++) {
            k = i * 4 + j;
            l = i + ((src[k] >> shift) & 3) * 512 + 1;
            dst[l]++;
        }
    }
}
