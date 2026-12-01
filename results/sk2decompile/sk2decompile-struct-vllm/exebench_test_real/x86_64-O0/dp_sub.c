void _lis(int *a, int *b, int n) {
  int i, j;
  for (i = 1; i < n; i++) {
    j = i;
    while (--j >= 0) {
      if (a[j] < a[i] && b[i] <= b[j]) {
        b[i] = b[j] + 1;
      }
    }
  }
}
