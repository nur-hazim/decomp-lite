unsigned int FUN_001010f9(long *param1, unsigned long param2) {
  unsigned long i = 0;
  unsigned long j;
  do {
    if (i == param2) {
      return 0;
    }
    j = i + 1;
    while (j != param2) {
      if (param1[i] + param1[j] == 0) {
        return (i << 8) | 1;
      }
      j++;
    }
    i++;
  } while (1);
}
