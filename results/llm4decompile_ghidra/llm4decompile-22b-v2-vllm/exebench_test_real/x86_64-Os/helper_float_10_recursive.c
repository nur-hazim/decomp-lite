void fft_avx(complex_float *buf, int n)
{
    int i, j, k, l;
    complex_float *a, *b, *c, *d, *e, *f, *g, *h;
    __m256 *p, *q, *r, *
