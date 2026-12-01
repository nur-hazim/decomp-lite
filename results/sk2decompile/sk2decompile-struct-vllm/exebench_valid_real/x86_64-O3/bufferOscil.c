float FUN_00101100(float param1, float *param2, float *param3, int param4) {
  float fVar;
  float fVar2;
  fVar = *param2;
  fVar2 = (float)param4;
  if (fVar > fVar2) {
    while (fVar > fVar2) {
      fVar -= fVar2;
    }
    *param2 = fVar;
  }
  if (fVar < 0) {
    while (fVar < 0) {
      fVar += fVar2;
    }
    *param2 = fVar;
  }
  fVar = param3[(int)fVar];
  *param2 += param1;
  return fVar;
}
