pair_t _find_min_max(double *data, unsigned long n) {
  unsigned long i, j;
  double min = 0.0;
  double max = 0.0;
  double mindiff = 1.0;
  double diff;
  pair_t result;
  for (i = 0; j = i, i < n; i++) {
    for (j++; j < n; j++) {
      diff = fabs(data[i] - data[j]);
      if (mindiff < 0.0 || diff < mindiff) {
        min = data[j];
        max = data[i];
        mindiff = diff;
        if (data[i] < data[j]) {
          min = data[i];
          max = data[j];
        }
      }
    }
  }
  result.max = max;
  result.min = min;
  return result;
}
