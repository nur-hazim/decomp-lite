void func0(int *hist, const uint8_t *src, int step)
{
    int i, j, k;

    for (i = 0; i < 512; i++) {
        for (j = 0; j < 4; j++) {
            k = (i * 4 + j) * step;
            hist[i + 1] += (src[k >> 3] >> (k & 7)) & 3;
        }
    }
}
