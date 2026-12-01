float mmult(long n, float x[], long incx, float y[], long incy)

{







    float sum = 0.0;
    long i;

    if (n <= 0)
        return sum;

    if (incx == 1 && incy == 1) {
        for (i = 0; i < n; i++)
            sum += x[i] * y[i];
    } else {
        for (i = 0; i < n; i++)
            sum += x[i * incx] * y[i * incy];
    }

    return sum;
}
