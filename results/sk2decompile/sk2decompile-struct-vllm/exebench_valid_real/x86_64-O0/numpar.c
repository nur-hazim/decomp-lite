void _remove_duplicates(double *data, int *n, int *n_unique) {
  int i = -1;
  int j = 0;
  int k = 0;
  int n_1 = *n - 1;
  int dup_index[n_1];
  int dup_count = -1;
  double diff = 0.0;
  while (i < *n - 1) {
    i++;
    for (j = 0; k = i, j < dup_count; j++) {
      if (i == dup_index[j]) {
        i++;
      }
    }
    while (++k < *n) {
      for (j = 0; j < dup_count; j++) {
        if (k == dup_index[j]) {
          k++;
        }
      }
      diff = data[i] - data[k];
      if (diff < 0) {
        diff = -diff;
      }
      if (diff == 0) {
        dup_count++;
        dup_index[dup_count] = k;
        *n_unique = *n_unique - 1;
      }
    }
  }
}
