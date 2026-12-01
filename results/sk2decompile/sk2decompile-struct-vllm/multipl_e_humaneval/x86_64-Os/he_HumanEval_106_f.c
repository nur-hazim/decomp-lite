longarray _longarray_factorial(long n) {
  longarray a;
  long i, j;
  long f;
  if (n < 1) {
    a.nelts = 0;
    a.elts = NULL;
    return a;
  }
  a.elts = (long *)malloc(n * sizeof(long));
  if (a.elts == NULL) {
    a.nelts = 0;
    a.elts = NULL;
    return a;
  }
  a.nelts = n;
  for (i = 1; i <= n; i++) {
    f = 1;
    for (j = 1; j <= i; j++) {
      f *= j;
    }
    a.elts[i - 1] = f;
  }
  return a;
}
