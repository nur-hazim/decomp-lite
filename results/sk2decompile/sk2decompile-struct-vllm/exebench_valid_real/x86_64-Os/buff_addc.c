unsigned char *FUN_001010f9(unsigned char *param1, unsigned char *param2,
                            unsigned char param3) {
  int iVar1 = param2 - param1;
  if (iVar1 >= 1) {
    if (iVar1 == 1) {
      param1[0] = 0;
    } else {
      param1[0] = param3;
      param1[1] = 0;
    }
    param1++;
  }
  return param1;
}
