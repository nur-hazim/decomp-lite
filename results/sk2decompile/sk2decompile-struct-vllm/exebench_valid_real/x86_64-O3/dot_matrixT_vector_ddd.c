void FUN_00101100(double *pM, double *pV, double *pOut) {
  pOut[0] = pM[0] * pV[0] + pM[3] * pV[1] + pM[6] * pV[2];
  pOut[1] = pM[1] * pV[0] + pM[4] * pV[1] + pM[7] * pV[2];
  pOut[2] = pM[2] * pV[0] + pM[5] * pV[1] + pM[8] * pV[2];
}
