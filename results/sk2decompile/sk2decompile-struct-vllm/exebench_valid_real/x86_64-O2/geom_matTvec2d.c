void FUN_00101100(double *pX, double *pY, double *pZ) {
  pZ[0] = pX[0] * pY[0] + pX[1] * pY[1];
  pZ[1] = pX[2] * pY[0] + pX[3] * pY[1];
}
