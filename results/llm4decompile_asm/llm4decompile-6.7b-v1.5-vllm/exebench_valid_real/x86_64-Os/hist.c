void sub_10f9(u16 *dst, u16 *src, int shift)
{
    int i, j;
    for (i = 0; i < 512; i++) {
        for (j = 0; j < 4; j++) {
            dst[i * 512 + (((src[j] >> shift) & 3) << 9) + j + 1]++;
        }
        src += 4;
    }
}
