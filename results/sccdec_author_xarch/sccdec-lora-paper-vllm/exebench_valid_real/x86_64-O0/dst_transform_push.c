 double sub_10f9(double *x, int *n, double a) {
  if (*n < 16)
    x[(*n)++] = a;
  return a;
}
