double *_minmax_normalize(double *x, size_t n) {
  double min, max, tmp;
  double *y;
  size_t i;
  if (n == 0) return NULL;
  min = max = x[0];
  for (i = 1; i < n; i++) {
    tmp = x[i];
    if (tmp < min) min = tmp;
    if (tmp > max) max = tmp;
  }
  y = malloc(n * sizeof(double));
  if (y == NULL) return NULL;
  for (i = 0; i < n; i++) {
    tmp = x[i];
    y[i] = (max - min) == 0 ? 0 : (tmp - min) / (max - min);
  }
  return y;
}
