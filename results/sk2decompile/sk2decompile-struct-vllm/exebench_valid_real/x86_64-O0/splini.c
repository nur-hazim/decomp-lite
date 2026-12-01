void FUN_0010116e(double *x, double *y, double *z, int n, double x0,
                  double *f) {
  double sum = 0.0;
  int i = 0;
  int j;
  for (j = 1; x[i] < x0 && j < n; j++) {
    double x1 = x0;
    if (j < n - 1 && x[j] <= x0) {
      x1 = x[j];
    }
    double h = x[j] - x[i];
    double a = (x[j] - x1) / h;
    double b = (x1 - x[i]) / h;
    a = a * a;
    b = b * b;
    double h2 = h * h;
    sum += h * (y[i] * (1.0 - a) / 3.0 +
                y[j] * ((1.0 + a * a) / 3.0 - a / 2.0) +
                z[i] * (b * b / 3.0 - b / 2.0) +
                z[j] * ((1.0 + b * b) / 3.0 - b / 2.0) * h2) /
               3.0;
    i++;
  }
  *f = sum;
}
