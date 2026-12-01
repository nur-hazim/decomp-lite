double **_get_all_doubles(int (*data)[56], unsigned long n) {
  unsigned long n_doubles = 0;
  unsigned long i;
  unsigned long j;
  double **doubles;
  for (i = 0; i != n; ++i) {
    if (data[i][0] == 2) {
      ++n_doubles;
    }
  }
  doubles = NULL;
  if (n_doubles != 0) {
    doubles = malloc(n_doubles * sizeof(double *));
  }
  i = 0;
  j = 0;
  while (j != n) {
    if (data[j][0] == 2) {
      doubles[i] = (double *)data[j] + 1;
      ++i;
    }
    j++;
  }
  return doubles;
}
