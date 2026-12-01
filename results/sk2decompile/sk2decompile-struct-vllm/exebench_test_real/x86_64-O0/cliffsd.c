void _cumulative_probability(double *x, int *n, double *y, int *m,
                             double *prob) {
  int i, j, k;
  *prob = 0.0;
  for (i = 0; i < *m; i++) {
    k = 0;
    for (j = 0; j < *n; j++) {
      if (x[j] < y[i]) {
        k--;
      } else if (x[j] > y[i]) {
        k++;
      }
    }
    *prob += (double)k / (double)*m;
  }
  *prob /= (double)*n;
}
