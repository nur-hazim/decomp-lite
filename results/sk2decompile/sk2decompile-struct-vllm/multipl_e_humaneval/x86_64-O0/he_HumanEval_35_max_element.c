unsigned long FUN_001010f9(unsigned long *param1, unsigned long param2) {
  unsigned long uVar1;
  unsigned long i;
  if (param2 == 0) {
    uVar1 = 0;
  } else {
    uVar1 = param1[0];
    for (i = 1; i < param2; i++) {
      if (param1[i] > uVar1) {
        uVar1 = param1[i];
      }
    }
  }
  return uVar1;
}
