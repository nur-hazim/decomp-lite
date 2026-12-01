int FUN_001010f9(long* param1, unsigned long param2) {
  unsigned long i = 0;
  unsigned long j;
  do {
    j = i;
    if (j >= param2) {
      return 0;
    }
    while (++j < param2) {
      if (param1[j] + param1[i] == 0) {
        return 1;
      }
    }
    i++;
  } while (1);
}
