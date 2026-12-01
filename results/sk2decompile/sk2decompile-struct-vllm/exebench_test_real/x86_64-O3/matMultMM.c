int FUN_00101160(double *pA, double *pB, double *pC) {
  int i, j;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      pC[i * 4 + j] = pA[i * 4 + 0] * pB[j * 4 + 0] +
                      pA[i * 4 + 1] * pB[j * 4 + 1] +
                      pA[i * 4 + 2] * pB[j * 4 + 2] +
                      pA[i * 4 + 3] * pB[j * 4 + 3];
    }
  }
  return 0;
}
