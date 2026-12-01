unsigned int FUN_001010f9(long* param1, unsigned long param2) {
  long lVar1 = 0;
  unsigned long i = 0;
  while (1) {
    if (i == param2) {
      return 0;
    }
    lVar1 += param1[i];
    if (lVar1 < 0) {
      return (((i + 1) >> 8) | 0x0100);
    }
    i++;
  }
}
