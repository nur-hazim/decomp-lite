void _merge(int *a, int *b, int low, int mid, int high, int n) {
  int i, j, k, m;
  k = high;
  j = mid;
  m = n;
  while (j >= low && k > mid && m > 0) {
    m--;
    if (a[j] >= a[k]) {
      b[m] = a[j];
      j--;
    } else {
      b[m] = a[k];
      k--;
    }
  }
  if (m == 0) {
    return;
  }
  int l;
  if (mid >= j) {
    for (l = j; l >= low; l--) {
      b[m] = a[l];
      m--;
      m--;
      if (m <= 0) {
        return;
      }
    }
  } else {
    for (l = k; l >= mid; l--) {
      b[m] = a[l];
      m--;
      m--;
      if (m <= 0) {
        return;
      }
    }
  }
}
