 void
fourier_human(int n, float *a)
{
  int m;
  float xr, xi, yr, yi;

  m = n >> 1;
  if (m == 2) {
    xr = a[1];
    xi = a[2];
    yr = a[3];
    yi = a[4];
    a[1] = xr * COS_PI_4 + yr * SIN_PI_4;
    a[2] = xi * COS_PI_4 - yi * SIN_PI_4;
    a[3] = xr * COS_PI_4 - yr * SIN_PI_4;
    a[4] = xi * COS_PI_4 + yi * SIN_PI_4;
  }
  a[m] *= SQRT2;
}
