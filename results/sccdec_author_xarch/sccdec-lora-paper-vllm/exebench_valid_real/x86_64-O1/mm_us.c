 void sub_112e(float *x, float *A, float *y) {
  int i, j, k;
  float sum;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      sum = 0.0;
      for (k = 0; k < 4; k++) {
        sum += x[i * 4 + k] * A[k * 4 + j];
      }
      y[i * 4 + j] = sum;
    }
  }
}
