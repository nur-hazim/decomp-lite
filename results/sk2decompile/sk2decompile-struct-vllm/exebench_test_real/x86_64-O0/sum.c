void _sum(int *sum, int n, int *x) {
  int i;
  *sum = 0;
  for (i = 0; i < n; i++) {
    *sum += x[i];
  }
}
