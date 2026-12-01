unsigned long FUN_001010f9(unsigned long *a, unsigned long len) {
  unsigned long diff = 0;
  unsigned long i;
  for (i = 0; i < len / 2; i++) {
    if (a[i] != a[len - i - 1]) {
      diff++;
    }
  }
  return diff;
}
