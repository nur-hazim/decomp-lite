void fft_cld(complex_t *buf, int log2n)
{
    int j, k, l;
    int n, m, p, q;
    complex_t *a, *b, *c, *d;
    complex_t *w, *x, *y, *z;
    complex_t *W;
    complex_t *s, *t;
    complex_t *S, *
