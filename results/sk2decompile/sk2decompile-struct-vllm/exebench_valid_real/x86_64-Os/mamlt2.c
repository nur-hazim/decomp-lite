void FUN_001010f9(double *pA, double *pB, double *pC) {
  int i;
  for (i = 0; i < 4; i++) {
    pC[4 + i * 6] = 0.0 + pA[4 + i * 6] * pB[4];
    pC[5 + i * 6] = pC[4 + i * 6] + pA[5 + i * 6] * pB[6];
    pC[8 + i * 6] = 0.0 + pA[8 + i * 6] * pB[8];
    pC[9 + i * 6] = pC[8 + i * 6] + pA[9 + i * 6] * pB[10];
  }
}
