void FUN_00101100(float* pA, float* pB, float* pOut) {
  *pOut = 0.0f;
  *pOut += pA[0] * pB[0];
  *pOut += pA[1] * pB[1];
  *pOut += pA[2] * pB[2];
  *pOut += pA[3] * pB[3];
}
