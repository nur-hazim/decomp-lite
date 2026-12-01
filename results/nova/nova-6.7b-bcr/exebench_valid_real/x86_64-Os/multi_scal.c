static void func0(const double *x, const int *x_stride,
                           const double *y, const int *y_stride,
                           double *out, const int *out_stride,
                           const double *coeffs, int *n,
                           double *sum, int i, int j, int k) {
  int ii = i - 1, jj = j - 1, kk = k - 1;
  if (ii < 0 || jj < 0 || kk >= coeffs[k]) {
    *sum = 0;
    return;
  }
  if (ii >= x_stride[k] || jj >= y_stride[k]) {
    *sum = 0;
    return;
  }
  *sum += x[ii] * y[jj] * coeffs[kk];
  *n = 1;
}
