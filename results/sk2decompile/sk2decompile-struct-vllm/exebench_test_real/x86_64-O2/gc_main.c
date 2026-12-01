void _matmul(int *A, int *B, int *C) {
  int i, j, k;
  int sum;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      sum = 0;
      for (k = 0; k < 3; k++) {
        sum += A[i + k] * B[j + 3 * k];
      }
      C[i + 3 * j] = sum;
    }
  }
}
