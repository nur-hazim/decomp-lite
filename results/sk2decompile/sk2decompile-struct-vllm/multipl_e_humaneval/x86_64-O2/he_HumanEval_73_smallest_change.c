unsigned long FUN_00101100(unsigned long *a, unsigned long n) {
  unsigned long i, j, c;
  c = 0;
  for (i = 0; i < n / 2; i++) {
    j = n - i - 1;
    if (a[i] != a[j]) {
      c++;
    }
  }
  return c;
}
