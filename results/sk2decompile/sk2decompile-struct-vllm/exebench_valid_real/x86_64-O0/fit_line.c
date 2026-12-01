int FUN_001010f9(double *x, double *y, int n, double *a, double *b) {
  int i;
  double sumx2 = 0.0;
  double sumxy = 0.0;
  double sumy = 0.0;
  double sumx = 0.0;
  double denom;
  for (i = 0; i < n; i++) {
    sumx += x[i];
    sumx2 += x[i] * x[i];
    sumy += y[i];
    sumxy += x[i] * y[i];
  }
  denom = (double)n * sumx2 - sumx * sumx;
  if (denom == 0.0) return -1;
  *a = (sumy * sumx2 - sumx * sumxy) / denom;
  *b = (sumxy * n - sumx * sumy) / denom;
  return 0;
}
