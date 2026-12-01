unsigned int FUN_00101100(unsigned long* param1, unsigned long param2,
                          unsigned long param3) {
  unsigned long uVar4 = 0;
  unsigned long i;
  for (i = 0; i < param2 / 2; i++) {
    if (param1[i] != param1[param2 - i - 1]) {
      return 0;
    }
  }
  for (i = 0; i < param2; i++) {
    uVar4 += param1[i];
  }
  if (uVar4 > param3) {
    return 0;
  }
  return (uVar4 >> 8) + 1;
}
