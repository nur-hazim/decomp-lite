int FUN_00101100(unsigned long *param1, unsigned long param2) {
  unsigned long i;
  for (i = 1; i < param2; i++) {
    if (param1[i] > param1[i - 1]) {
      return 0;
    }
    if (i + 1 < param2) {
      if (param1[i] == param1[i + 1]) {
        return 0;
      }
    }
  }
  return 1;
}
