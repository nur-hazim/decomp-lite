void FUN_00101100(float *pM1, float *pM2, float *pM3) {
  pM3[0] = pM1[0] * pM2[0] + pM1[1] * pM2[1];
  pM3[1] = pM1[2] * pM2[0] + pM1[3] * pM2[1];
}
