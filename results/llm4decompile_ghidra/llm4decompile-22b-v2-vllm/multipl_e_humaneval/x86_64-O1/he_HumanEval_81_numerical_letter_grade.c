struct histogram compute_histogram(double *values, size_t n) {
  struct histogram hist;
  hist.n = n;
  hist.bins = NULL;

  if (n == 0) {
    return hist;
  }

  hist.bins = malloc(n * sizeof(double));
  if (hist.bins == NULL) {
    return hist;
  }

  for (size_t i = 0; i < n; i++) {
    if (values[i] >= 1000000000000.0) {
      hist.bins[i] = 1000000000000.0;
    } else if (values[i] > 1000000000.0) {
      hist.bins[i] = 1000000000.0;
    } else if (values[i] > 100000000.0) {
      hist.bins[i] = 100000000.0;
    } else if (values[i] > 10000000.0) {
      hist.bins[i] = 10000000.0;
    } else if (values[i] > 1000000.0) {
      hist.bins[i] = 1000000.0;
    } else if (values[i] > 100000.0) {
      hist.bins[i] = 100000.0;
    } else if (values[i] > 10000.0) {
      hist.bins[i] = 10000.0;
    } else if (values[i] > 1000.0) {
      hist.bins[i] = 1000.0;
    } else if (values[i] > 100.0) {
      hist.bins[i] = 100.0;
    } else if (values[i] > 10.0) {
      hist.bins[i] = 10.0;
    } else if (values[i] > 1.0) {
      hist.bins[i] = 1.0;
    } else if (values[i] > 0.1) {
      hist.bins[i] = 0.1;
    } else if (values[i] > 0.01) {
      hist.bins[i] = 0.01;
    } else if (values[i] > 0.001) {
      hist.bins[i] = 0.001;
    } else if (values[i] > 0.0001) {
      hist.bins[i] = 0.0001;
    } else if (values[i] > 0.0) {
      hist.bins[i] = 0.00001;
    } else {
      hist.bins[i] = 0.0;
    }
  }

  return hist;
}
