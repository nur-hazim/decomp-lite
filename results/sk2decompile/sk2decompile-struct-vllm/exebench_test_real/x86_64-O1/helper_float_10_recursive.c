void _make_symmetric(float *A, int n) {
  int i, j;
  for (i = 0; i < n; i += 1) {
    for (j = 0; j < n; j += 1) {
      A[i * n + j] -= A[j * n + i];
    }
  }
}
