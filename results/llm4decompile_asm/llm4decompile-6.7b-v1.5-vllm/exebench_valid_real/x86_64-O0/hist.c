void sub_10f9(u16 *dst, u16 *src, int shift)
{
    int i, j, k, l;

    for (i = 0, k = 0; i < 512; i++) {
        for (j = 0; j < 4; j++) {
            l = i * 4 + j;
            int index = (src[l] >> shift) & 3;
            int dst_index = i + index * 512 + 1;
            dst[dst_index]++;
        }
    }
}
