long FUN_001010f9(long *param1, unsigned long param2) {
  unsigned long i;
  long max;
  max = 0;
  for (i = 0; i < param2; i++) {
    if (param1[i] > max) {
      max = param1[i];
    }
  }
  return max;
}
