void __NextPartition(int n, int *a, int *more, int *done) {
  int i, j, k, t, t1, t2, flag;
  if (*more == 0) {
    for (i = 1; i <= n; i++) a[i] = i;
    *more = 1;
    *done = 1;
    return;
  }
  if (*done == 1) {
    t = a[1];
    a[1] = a[2];
    a[2] = t;
    *done = 0;
    if (a[n] == 1 && a[1] == n % 2 + 2) {
      flag = 1;
      for (i = 2; i <= n - 1; i++) {
        if (a[i] != a[i - 1] + 1) {
          flag = 0;
          break;
        }
      }
      if (flag) *more = 0;
    }
    return;
  }
  t1 = 0;
  for (i = 2; i <= n; i++) {
    t = a[i];
    k = 0;
    for (j = 1; j <= i - 1; j++) {
      if (a[j] > t) k++;
    }
    t1 += k;
    if (t1 % 2 != i % 2) {
      t1 = (t1 + 1) % 2;
      t2 = i;
      flag = 0;
      for (j = 1; j <= i - 1; j++) {
        if (abs(a[j] - t) < abs(a[j] - t1)) {
          t2 = j;
          t1 = a[j];
        }
      }
      a[t2] = t;
      a[i] = t1;
      *done = 1;
      return;
    }
  }
  *more = 0;
}
