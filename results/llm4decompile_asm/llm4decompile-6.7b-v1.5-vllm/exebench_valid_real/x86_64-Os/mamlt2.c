void sub_10f9(double *x, double *A, double *y)
{
    int i;
    for (i = 0; i < 4; i++) {
        y[i] = 0;
        y[i] += A[8] * x[4 + i];
        y[i] += A[11] * x[8 + i];
        y[2 + i] = 0;
        y[2 + i] += A[13] * x[4 + i];
        y[2 + i] += A[14] * x[8 + i];
    }
}
