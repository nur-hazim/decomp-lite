unsigned short FUN_0010116e(float param1, unsigned short *param_2,
                            float *param_3) {
  int iVar1;
  float fVar2;
  fVar2 = *param_3;
  *param_3 += param1;
  if (*param_3 >= 360.0f) {
    *param_3 -= 360.0f;
  }
  iVar1 = (int)fVar2;
  return param_2[iVar1];
}
