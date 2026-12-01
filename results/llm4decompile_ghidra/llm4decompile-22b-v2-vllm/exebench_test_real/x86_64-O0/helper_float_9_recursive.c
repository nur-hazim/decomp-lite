void fft_cld(float *buf, int n)
{
    int i, j, k, l;
    __m128
        *A0 = (__m128 *) (buf + 0 * n),
        *A1 = (__m128 *) (buf + 1 * n),
        *A2 = (__m128 *) (buf + 2 * n),
        *A3 = (__m128 *) (buf + 3 * n),
        *A4 = (__m128 *) (buf + 4 * n),
        *A5 = (__m128 *) (buf + 5 * n),
        *A6 = (__m128 *) (
