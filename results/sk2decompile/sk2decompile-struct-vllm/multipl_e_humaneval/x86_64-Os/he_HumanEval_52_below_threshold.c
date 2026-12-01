unsigned long FUN_001010f9(long *param1, unsigned long param2, long param3) {
  unsigned long i = 0;
  while (i != param2) {
    if (param1[i] >= param3) {
      return 0;
    }
    i++;
  }
  return (i << 8) | 1;
}
