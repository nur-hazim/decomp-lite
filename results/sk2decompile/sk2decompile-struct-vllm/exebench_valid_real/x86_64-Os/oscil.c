short FUN_0010112c(float param1, short* param2, float* param3) {
  int iVar1;
  short sVar2;
  iVar1 = (int)(*param3);
  *param3 += param1;
  if (*param3 >= 1.0f) {
    *param3 -= 1.0f;
  }
  sVar2 = param2[iVar1];
  return sVar2;
}
