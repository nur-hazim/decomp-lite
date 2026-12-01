int FUN_00101100(double *x, double *y, int n, double *a, double *b) {
  double sumx = 0.0;
  double sumx2 = 0.0;
  double sumy = 0.0;
  double sumxy = 0.0;
  double sumy2 = 0.0;
  double denom;
  int i;
  for (i = 0; i < n; i++) {
    sumx += x[i];
    sumx2 += x[i] * x[i];
    sumy += y[i];
    sumxy += x[i] * y[i];
  }
  denom = (double)n * sumx2 - sumx * sumx;
  if (denom == 0.0) return -1;
  *a = (n * sumxy - sumx * sumy) / denom;
  *b = (n * sumy - sumx * sumxy) / denom;
  return 0;
}
