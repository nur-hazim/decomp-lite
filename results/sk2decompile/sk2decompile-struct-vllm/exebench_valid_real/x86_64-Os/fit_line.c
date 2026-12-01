int FUN_001010f9(double *x, double *y, int n, double *a, double *b) {
  int i;
  double sx2 = 0.0;
  double sxy = 0.0;
  double sy = 0.0;
  double sx = 0.0;
  double xi;
  double yi;
  for (i = 0; i < n; i++) {
    xi = x[i];
    sx += xi;
    sx2 += xi * xi;
    yi = y[i];
    sy += yi;
    sxy += xi * yi;
  }
  xi = n * sx2 - sx * sx;
  if (xi == 0.0) return -1;
  *a = (n * sxy - sx * sy) / xi;
  *b = (sy - sx * *a) / n;
  return 0;
}
