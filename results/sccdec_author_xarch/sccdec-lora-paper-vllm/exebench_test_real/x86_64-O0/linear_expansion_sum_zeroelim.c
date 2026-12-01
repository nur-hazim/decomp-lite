 int sub_116e(int n, double *x, int nx, double *y, double *z) {
  double x0, x1, y0, y1, z0, z1, z2, z3, z4, z5, z6, z7, z8, z9;
  int i, ix, iy, nz;
  ix = iy = 0;
  nz = 0;
  x0 = x[0];
  y0 = y[0];
  if (((x0 < y0) ^ (x0 < 0.0)) || ((y0 < x0) ^ (y0 < 0.0))) {
    z0 = x0;
    ix++;
    x0 = x[ix];
  } else {
    z0 = y0;
    iy++;
    y0 = y[iy];
  }
  if ((ix < n) && (iy < nx) && ((x0 < y0) ^ (x0 < 0.0)) || ((y0 < x0) ^ (y0 < 0.0))) {
    z1 = x0 + z0;
    z2 = z1 - x0;
    z3 = z0 - z2;
    ix++;
    x0 = x[ix];
  } else {
    z1 = y0 + z0;
    z2 = z1 - y0;
    z3 = z0 - z2;
    iy++;
    y0 = y[iy];
  }
  z4 = z1;
  for (i = 2; i < n + nx; i++) {
    if ((ix < n) && (iy < nx) && ((x0 < y0) ^ (x0 < 0.0)) || ((y0 < x0) ^ (y0 < 0.0))) {
      z5 = x0 + z3;
      z6 = z5 - x0;
      z7 = z3 - z6;
      ix++;
      x0 = x[ix];
    } else {
      z5 = y0 + z3;
      z6 = z5 - y0;
      z7 = z3 - z6;
      iy++;
      y0 = y[iy];
    }
    z8 = z4 + z5;
    z9 = z8 - z4;
    z2 = z8 - z9;
    z6 = z5 - z9;
    z3 = z4 - z2;
    z3 = z3 + z6;
    z4 = z8;
    if (z7 != 0.0) {
      z[nz++] = z7;
    }
  }
  if (z3 != 0.0) {
    z[nz++] = z3;
  }
  if (z4 == 0.0 && nz == 0) {
    z[nz++] = z4;
  }
  return nz;
}
