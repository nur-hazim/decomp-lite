void FUN_00101100(double *pA, double *pB, double *pC) {
  pC[0] = pA[0] * pB[0] + pA[1] * pB[1] + pA[2] * pB[2];
  pC[1] = pA[3] * pB[0] + pA[4] * pB[1] + pA[5] * pB[2];
  pC[2] = pA[6] * pB[0] + pA[7] * pB[1] + pA[8] * pB[2];
}
