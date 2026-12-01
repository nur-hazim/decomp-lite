int sub_10f9(double *x, double *y, double *z, int n, double x0, double *f)
{
    int i, j, k;
    double dx, dy, dz;

    z--;
    y--;
    x--;

    if (n != n_10f9) {
 n_10f9 = n;
 n_10f9_1 = 1;
 n_10f9_2 = n;
    }

    if (x0 < x[n_10f9_1]) {
 return 1;
    }
    if (x0 > x[n_10f9_2]) {
 return 2;
    }

    while (x0 < x[n_10f9_2]) {
 if (x0 < x[n_10f9_1]) {
     n_10f9_1 = ((n_10f9_1) > (2) ? (n_10f9_1) : (2));
 }
 n_10f9_1--;
 if (x0 < x[n_10f9_1]) {
     n_10f9_1 = 1;
 }
 if (x0 > x[n_10f9_1]) {
     return 1;
 }
    }

    while (x0 > x[n_10f9_2]) {
 i = (n_10f9_1 + n_10f9_2) / 2;
 if (x0 > x[i]) {
     n_10f9_1 = i;
 } else {
     n_10f9_2 = i;
 }
 if ((n_10f9_2 - n_10f9_1) < 2) {
     dx = x[n_10f9_2] - x[n_10f9_1];
     if (dx <= 0.0) {
  return 3;
     }
     dy = (x[n_10f9_2] - x0) / dx;
     dz = (x0 - x[n_10f9_1]) / dx;
     *f = (y[n_10f9_1] * dy + y[n_10f9_2] * dz) +
  (dy * dy - 1.0) * dy * z[n_10f9_1] +
  (dz * dz - 1.0) * dz * z[n_10f9_2];
     *f *= dx * dx / 2.0;
     return 0;
 }
    }

    return 2;
}
