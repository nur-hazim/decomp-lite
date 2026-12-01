unsigned long FUN_001010f9(unsigned long *param1, unsigned long param2) {
  unsigned long result = 0;
  unsigned long i;
  unsigned long tmp;
  for (i = 0; i < param2; i++) {
    tmp = param1[i];
    if (tmp >= 10) {
      if (tmp % 10 % 2 != 0) {
        while (tmp >= 10) {
          tmp /= 10;
        }
        if (tmp % 2 != 0) {
          result++;
        }
      }
    }
  }
  return result;
}
