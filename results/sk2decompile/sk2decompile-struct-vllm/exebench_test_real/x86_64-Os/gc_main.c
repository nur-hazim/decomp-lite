void FUN_001010f9(int *a, int *b, int *c) {
  int i, j, k;
  int sum;
  for (i = 0; i < 3; i++) {
    for (j = 0; j < 3; j++) {
      sum = 0;
      for (k = 0; k < 3; k++) {
        sum += a[i * 3 + k] * b[k * 3 + j];
      }
      c[i * 3 + j] = sum;
    }
  }
}
