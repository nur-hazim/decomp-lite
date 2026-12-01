vector_double _normalize(double *data, unsigned long n) {
  vector_double v;
  double min, max;
  unsigned long i;
  if (n == 0) {
    v.n = 0;
    v.data = NULL;
    return v;
  }
  min = data[0];
  max = data[0];
  for (i = 1; i < n; i++) {
    if (data[i] < min) min = data[i];
    if (data[i] > max) max = data[i];
  }
  v.n = n;
  v.data = (double *)malloc(n * sizeof(double));
  if (v.data == NULL) {
    v.n = 0;
    v.data = NULL;
    return v;
  }
  for (i = 0; i < n; i++) {
    if (max - min == 0)
      v.data[i] = 0;
    else
      v.data[i] = (data[i] - min) / (max - min);
  }
  return v;
}
