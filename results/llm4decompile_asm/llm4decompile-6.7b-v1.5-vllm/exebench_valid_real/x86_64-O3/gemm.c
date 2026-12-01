void
fft_mul(double *a, double *b, double *c)
{
    int i, j, k;
    double *ap, *bp, *cp;

    for (i = 0; i < 64; i++) {
        ap = a + i * 512;
        cp = c + i * 64;
        for (j = 0; j < 64; j++) {
            bp = b + j * 64;
            double sum = 0.0;
            for (k = 0; k < 64; k++)
                sum += ap[k] * bp[k];
            cp[j] = sum;
        }
    }
}
