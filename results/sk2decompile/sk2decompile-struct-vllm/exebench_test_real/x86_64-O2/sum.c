void _sum(int *sum, int n, int *a) {
  int i;
  int tmp;
  *sum = 0;
  for (i = 0; i < n; i++) {
    tmp = *(a + i);
    *sum += tmp;
  }
}
