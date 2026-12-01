void __daxpy(double *result, double *x, double *y, unsigned long n) {
  unsigned long i;
  double sum;
  *result = 0.0;
  sum = 0.0;
  for (i = 0; i < n; i++) {
    sum += x[i] * y[i];
    *result = sum;
  }
}
