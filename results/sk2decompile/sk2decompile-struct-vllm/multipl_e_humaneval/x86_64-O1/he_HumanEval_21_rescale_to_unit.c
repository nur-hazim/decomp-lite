normalized_data _normalize(double *data, unsigned long n) {
  normalized_data nd;
  double min, max, range;
  unsigned long i;
  if (n == 0) {
    nd.n = 0;
    nd.data = NULL;
    return nd;
  }
  min = max = data[0];
  for (i = 1; i < n; i++) {
    if (data[i] < min) {
      min = data[i];
    }
    if (data[i] > max) {
      max = data[i];
    }
  }
  range = max - min;
  nd.n = n;
  nd.data = (double *)malloc(sizeof(double) * n);
  if (nd.data == NULL) {
    nd.n = 0;
    return nd;
  }
  for (i = 0; i < n; i++) {
    if (range == 0) {
      nd.data[i] = 0;
    } else {
      nd.data[i] = (data[i] - min) / range;
    }
  }
  return nd;
}
