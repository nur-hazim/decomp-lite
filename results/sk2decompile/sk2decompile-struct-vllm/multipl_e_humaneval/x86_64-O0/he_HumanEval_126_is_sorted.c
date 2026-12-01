int FUN_001010f9(unsigned long* param1, unsigned long param2) {
  unsigned long i;
  if (param2 > 1) {
    for (i = 0; i < param2 - 1; i++) {
      if (param1[i + 1] < param1[i]) {
        return 0;
      }
      if (i + 2 < param2) {
        if (param1[i] == param1[i + 2]) {
          return 0;
        }
      }
    }
  }
  return 1;
}
