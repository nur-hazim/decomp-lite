void _sum(int *sum, int n, int *a) {
  int s = 0;
  int i;
  *sum = s;
  for (i = 0; i < n; i++) {
    s += a[i];
  }
  *sum = s;
}
