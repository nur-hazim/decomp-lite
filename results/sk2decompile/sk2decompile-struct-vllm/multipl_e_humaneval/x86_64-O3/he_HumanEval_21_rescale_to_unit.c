struct dvec _sp_scale_data(double *data, unsigned long n) {
  struct dvec dv;
  double max, min;
  unsigned long i;
  if (n == 0) {
    dv.length = 0;
    dv.values = NULL;
    return dv;
  }
  max = min = data[0];
  for (i = 1; i < n; i++) {
    if (data[i] > max) max = data[i];
    if (data[i] < min) min = data[i];
  }
  max -= min;
  dv.length = n;
  dv.values = calloc(n, sizeof(double));
  if (dv.values == NULL) {
    dv.length = 0;
    return dv;
  }
  if (max == 0) return dv;
  for (i = 0; i < n; i++) dv.values[i] = (data[i] - min) / max;
  return dv;
}
