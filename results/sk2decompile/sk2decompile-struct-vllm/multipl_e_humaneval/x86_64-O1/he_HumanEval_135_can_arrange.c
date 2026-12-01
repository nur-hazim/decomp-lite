static unsigned long FUN_001010f9(long *param1, unsigned long param2) {
  unsigned long i;
  if (param2 < 2) {
    return 0xffffffff;
  }
  for (i = param2 - 1; i > 0; i--) {
    if (param1[i - 1] > param1[i]) {
      return i - 1;
    }
  }
  return 0xffffffff;
}
