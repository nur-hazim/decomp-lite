vector_double _normalize(double *data, unsigned long n) {
  vector_double v;
  double max, min, range;
  unsigned long i;
  if (n == 0) {
    v.n = 0;
    v.data = NULL;
    return v;
  }
  max = min = data[0];
  for (i = 1; i < n; i++) {
    if (data[i] > max) max = data[i];
    if (data[i] < min) min = data[i];
  }
  range = max - min;
  v.n = n;
  v.data = (double *)malloc(sizeof(double) * n);
  if (v.data == NULL) {
    v.n = 0;
    return v;
  }
  for (i = 0; i < n; i++) {
    if (range == 0)
      v.data[i] = 0;
    else
      v.data[i] = (data[i] - min) / range;
  }
  return v;
}
