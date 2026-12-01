void FUN_00101100(double *pA, double *pB, double *pOut) {
  double tmp0;
  double tmp1;
  double tmp2;
  double tmp3;
  double tmp4;
  double tmp5;
  tmp0 = pA[0] * pB[1];
  tmp1 = pA[1] * pB[0];
  tmp2 = pA[2] * pB[3];
  tmp3 = pA[3] * pB[2];
  tmp4 = tmp0 - tmp1;
  tmp5 = tmp2 - tmp3;
  pOut[0] = tmp4 / tmp5;
  pOut[1] = tmp4 / tmp5;
}
