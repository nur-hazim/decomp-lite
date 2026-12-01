int sub_112c(int *a, int n, int x, int *c) {
  int l = 0;
  int r = n - 1;
  int m;
  while (l <= r) {
    m = (l + r) / 2;
    (*c)++;
    if (a[m] == x)
      return m;
    if (a[m] > x)
      r = m - 1;
    else
      l = m + 1;
  }
  return -1;
}
