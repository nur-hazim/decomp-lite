double min_dist(double *x, unsigned long n) {
  unsigned long i, j;
  double min = 0.0;
  double min_dist = 1e30;
  double dist;
  double min_x;
  for (i = 0; i < n; i++) {
    for (j = i + 1; j < n; j++) {
      dist = fabs(x[i] - x[j]);
      if (dist < min_dist) {
        min_dist = dist;
        min_x = x[j];
        if (x[i] < min_x) min_x = x[i];
        min = min_x;
      }
    }
  }
  return min;
}
