int FUN_00101100(double *x, double *y, double *dy, double *ddy, double xval,
                 int n, int *ierr, int *ierr2, double *yval) {
  int i = 0;
  int j = 0;
  int k = 0;
  int m = 0;
  double h = 0.0;
  double a = 0.0;
  double b = 0.0;
  double y2 = 0.0;
  if (n == 1) {
    i = 1;
    j = 1;
  } else {
    if (xval < x[0]) {
      i = 1;
      j = n;
      k = 1;
    } else {
      i = 1;
      j = n;
      if (xval == x[n - 1]) {
        k = 2;
      } else {
        if (xval > x[n - 1]) {
          k = 2;
        }
      }
    }
  }
  while ((j - i) > 1) {
    m = (i + j) / 2;
    if (xval < x[m - 1]) {
      j = m;
    } else {
      i = m;
    }
  }
  h = x[j - 1] - x[i - 1];
  if (h <= 0.0) {
    i = 1;
    j = 2;
    h = x[j - 1] - x[i - 1];
  }
  if (h <= 0.0) {
    i = 1;
    j = 2;
    h = x[j - 1] - x[i - 1];
  }
  a = (xval - x[i - 1]) / h;
  b = (x[j - 1] - xval) / h;
  y2 = a * dy[i - 1] + b * dy[j - 1] +
       h * h * (a * a * ddy[i - 1] + b * b * ddy[j - 1]) / 2.0;
  *yval = y2;
  return i;
}
