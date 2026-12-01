void
mat_mult(const double *a, const double *b, double *c)
{
    c[4] = a[4] * b[4] + a[5] * b[7];
    c[5] = a[4] * b[5] + a[5] * b[8];
    c[7] = a[7] * b[4] + a[8] * b[7];
    c[8] = a[7] * b[5] + a[8] * b[8];
    c[12] = a[12] * b[4] + a[13] * b[7];
    c[13] = a[12] * b[5] + a[13] * b[8];
    c[15] = a[15] * b[4] + a[16] * b[7];
    c[16] = a[15] * b[5] + a[16] * b[8];
}
