float get_slope_var(float dx, float dy, float dx2, float dy2, float dz,
                    int *mask, float *z, int nx, int ny) {
  int i, j, ix, iy, iyx, iyxi;
  float n, sum, d;
  if (nx < 101) return 1.0;
  n = 0.0;
  sum = 0.0;
  for (i = 50; i < nx - 50; i++) {
    ix = (int)(i * dx + dy + 0.5);
    iy = (int)(i * dx2 + dy2 + 0.5);
    if (ix < 0 || ix >= nx || iy < 0 || iy >= ny) continue;
    iyx = ix + nx * iy;
    for (j = 0; j < 50; j++) {
      iyxi = iyx + j;
      if (mask[iyxi] == 1 && iy + j >= 0 && iy + j < ny &&
          mask[iyxi + nx] == 2) {
        n += 1.0;
        d = dz * z[iyxi + nx] - z[iyxi];
        sum += d * d;
      }
    }
  }
  if (n <= 0.0) return 1.0;
  return sum / n;
}
