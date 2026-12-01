void _merge(int *a, int *b, int l, int m, int r, int n) {
  int i, j, k;
  i = m;
  j = r;
  k = n - 1;
  while (i >= l && j > m && k >= 0) {
    if (a[i] >= a[j]) {
      b[k] = a[i];
      i--;
    } else {
      b[k] = a[j];
      j--;
    }
    k--;
  }
  if (k >= 0) {
    if (i < m) {
      if (j > m) {
        b[k] = a[j];
        j--;
        k--;
      }
    } else {
      b[k] = a[i];
      i--;
      k--;
    }
    while (k >= 0) {
      if (i >= l) {
        b[k] = a[i];
        i--;
        k--;
      } else {
        break;
      }
    }
  }
}
