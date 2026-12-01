int FUN_001010f9(long* ptr, unsigned long arg1) {
  unsigned long i, j;
  for (i = 0; i < arg1; i++) {
    for (j = i + 1; j < arg1; j++) {
      if (ptr[i] + ptr[j] == 0) {
        return 1;
      }
    }
  }
  return 0;
}
