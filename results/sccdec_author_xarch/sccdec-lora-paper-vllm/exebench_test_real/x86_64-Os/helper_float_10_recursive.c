 void sub_10f9(float *A, int n) {
  int i, j, k;
  float *pA;
  if (n == 10) {
    for (i = 0; i < 16; i++) {
      for (j = 0; j < 16; j++) {
        pA = A + i * 16 + j;
        for (k = 0; k < 16; k += 2) {
          pA[0] += pA[16];
          pA[1] -= pA[16];
          pA += 2;
        }
      }
    }
    for (i = 0; i < 16; i++) {
      for (j = 0; j < 16; j += 2) {
        pA = A + i * 16 + j;
        pA[0] += pA[1];
        pA[1] -= pA[1];
      }
    }
  }
}
