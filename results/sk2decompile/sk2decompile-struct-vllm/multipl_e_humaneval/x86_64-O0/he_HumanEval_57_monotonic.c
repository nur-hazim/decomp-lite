int FUN_001010f9(const long *a, unsigned long n) {
  unsigned long i;
  int asc, desc;
  if (n < 2) return 1;
  asc = 1;
  desc = 1;
  for (i = 0; i < n - 1; i++) {
    if (a[i + 1] < a[i]) asc = 0;
    if (a[i] < a[i + 1]) desc = 0;
    if (!asc && !desc) return 0;
  }
  return asc || desc;
}
