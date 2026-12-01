void _inner_product(double *result, double *a, double *b, unsigned long n) {
  unsigned long i;
  *result = 0.0;
  for (i = 0; i < n; i++) {
    *result += a[i] * b[i];
  }
}
