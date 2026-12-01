void
fft_pass(int n, float *a)
{
    int m;
    float xr, xi, yr, yi;

    m = n >> 1;
    if (m == 2) {
 xr = a[3] * C12;
 xi = a[2] * S12;
 yr = a[1] * C12;
 yi = a[0] * S12;
 a[3] = a[1] + xr;
 a[2] = a[0] - xi;
 a[1] = a[1] - xr;
 a[0] = a[0] + xi;
 a[1] = a[1] + yr;
 a[0] = a[0] + yi;
 a[0] = a[0] - yi;
 a[1] = a[1] - yr;
    } else {
 fft_pass(m, a);
 fft_pass(m, a + m);
 fft_pass(m, a + 1);
    }
    a[m] *= TR1;
}
