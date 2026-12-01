 void sub_10f9(float *A, int n) {
  int i, j, k;
  if (n == 10) {
    for (i = 0; i < 16; i++) {
      for (j = 0; j < 16; j++) {
        for (k = 0; k < 8; k++) {
          A[i * 16 + j] += A[j * 16 + i];
          A[i * 16 + j + 16] -= A[j * 16 + i];
          A[j * 16 + i] += A[i * 16 + j];
          A[j * 16 + i + 16] -= A[i * 16 + j];
        }
      }
    }
    for (i = 0; i < 16; i++) {
      for (j = 0; j < 16; j++) {
        for (k = 0; k < 8; k++) {
          A[i * 16 + j] += A[j * 16 + i];
          A[i * 16 + j + 16] -= A[j * 16 + i];
          A[j * 16 + i] += A[i * 16 + j];
          A[j * 16 + i + 16] -= A[i * 16 + j];
        }
      }
    }
    for (i = 0; i < 16; i++) {
      for (j = 0; j < 8; j++) {
        A[i * 16 + i] += A[i * 16 + j + 8];
        A[i * 16 + j + 8] -= A[i * 16 + i];
      }
    }
  }
}
