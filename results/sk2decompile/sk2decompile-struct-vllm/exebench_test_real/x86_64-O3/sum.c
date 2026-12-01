void _sum(int *sum, int n, int *x) {
  int i;
  int tmp;
  *sum = 0;
  for (i = 0; i < n; i++) {
    tmp = *x;
    *sum += tmp;
    x++;
  }
}
