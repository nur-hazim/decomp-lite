float vdot(uint32_t n, float *x, uint32_t incx, float *y, uint32_t incy)
{
    uint32_t i;
    float result = 0.0;

    if (n <= 0)
        return result;

    if (incx == 1 && incy == 1)
    {
        uint32_t m = n % 5;

        for (i = 0; i < m; ++i)
            result += x[i] * y[i];

        for (i = m; i <= n; i += 5)
            result += x[i] * y[i] + x[i + 1] * y[i + 1] + x[i + 2] * y[i + 2] +
                x[i + 3] * y[i + 3] + x[i + 4] * y[i + 4];
    }
    else
    {
        uint32_t ix = 1;
        uint32_t iy = 1;

        if (incx < 0)
            ix = 1 - (n - 1) * incx;

        if (incy < 0)
            iy = 1 - (n - 1) * incy;

        for (i = 0; i < n; ++i)
        {
            result += x[ix - 1] * y[iy - 1];
            ix += incx;
            iy += incy;
        }
    }

    return result;
}
