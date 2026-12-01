static void func0(int *histo, const uint8_t *src, int width)
{
    int i, j;
    for (j = 0; j < 512; j++) {
        for (i = 0; i < 4; i++) {
            int v = (src[j * 4 + i] >> 2) & 3;
            histo[j * 16 + v]++;
        }
    }
}
