void fft_avx(complex_float *buf, int n)
{
    int i, j, k, l;
    complex_float *s1, *s2, *s3, *s4, *t1, *t2, *t3, *t4, *t5, *t6, *t7, *t8;
    __m256 *
