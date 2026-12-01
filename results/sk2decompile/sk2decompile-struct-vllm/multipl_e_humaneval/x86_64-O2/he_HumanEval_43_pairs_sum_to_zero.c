int FUN_00101100(long* param1, unsigned long param2) {
  unsigned long i, j;
  for (i = 0; i < param2; i++) {
    for (j = i + 1; j < param2; j++) {
      if (param1[i] + param1[j] == 0) {
        return 1;
      }
    }
  }
  return 0;
}
