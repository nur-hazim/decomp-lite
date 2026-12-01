void
fft_pass(int n, float *a)
{
 int m;
 float xr, xi, yr, yi;

 m = n >> 1;
 if (m == 2) {
  xr = a[1];
  xi = a[2];
  yr = a[3];
  yi = a[4];
  a[1] = xr * C1 + xi * S1;
  a[2] = xr * S1 - xi * C1;
  a[3] = yr * C1 + yi * S1;
  a[4] = yr * S1 - yi * C1;
 } else {
  fft_pass(m, a);
  fft_pass(m, a + m);
  fft_pass_merge(m, a);
 }
}
