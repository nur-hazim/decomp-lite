void _inner_product(double *result, double *a, double *b, unsigned long n) {
  unsigned long i;
  double sum = 0.0;
  *result = 0.0;
  for (i = 0; i < n; i++) {
    sum += a[i] * b[i];
  }
  *result = sum;
}
