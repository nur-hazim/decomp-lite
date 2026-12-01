unsigned long FUN_001010f9(unsigned long *param1, unsigned long param2) {
  unsigned long uVar4 = 0;
  unsigned long i;
  if (param2 > 0) {
    uVar4 = param1[0];
    for (i = 1; i < param2; i++) {
      if (param1[i] > uVar4) {
        uVar4 = param1[i];
      }
    }
  }
  return uVar4;
}
