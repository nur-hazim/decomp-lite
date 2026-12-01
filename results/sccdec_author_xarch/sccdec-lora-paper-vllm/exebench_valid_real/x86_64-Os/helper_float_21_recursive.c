 void sub_10f9(float *A, int n) {
  int i, j;
  if (n == 13) {
    for (i = 0; i < 1024; i++) {
      for (j = 0; j < 13; j++) {
        A[i*1024 + j] += A[i*1024 + j];
        A[i*1024 + j] -= A[i*1024 + j];
      }
    }
  } else if (n == 16) {
    for (i = 0; i < 1024; i++) {
      for (j = 0; j < 16; j++) {
        A[i*1024 + j] += A[i*1024 + j];
        A[i*1024 + j] -= A[i*1024 + j];
      }
    }
  } else if (n == 19) {
    for (i = 0; i < 1024; i++) {
      for (j = 0; j < 19; j++) {
        A[i*1024 + j] += A[i*1024 + j];
        A[i*1024 + j] -= A[i*1024 + j];
      }
    }
  } else if (n == 21) {
    for (i = 0; i < 1024; i++) {
      for (j = 0; j < 21; j++) {
        A[i*1024 + j] += A[i*1024 + j];
        A[i*1024 + j] -= A[i*1024 + j];
      }
    }
  }
}
