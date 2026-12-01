unsigned short FUN_0010112e(float param1, unsigned short* param2,
                            float* param3) {
  int iVar1;
  iVar1 = (int)*param3;
  *param3 += param1;
  if (*param3 >= 360.0f) {
    *param3 -= 360.0f;
  }
  return param2[iVar1];
}
