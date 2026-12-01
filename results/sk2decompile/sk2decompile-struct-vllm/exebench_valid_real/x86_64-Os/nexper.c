void __bose(int n, int *a, int *last, int *more) {
  int i, j, i1, sum, count, val, temp, val1;
  if (*last == 0) {
    for (i = 1; i <= n; i++) a[i] = i;
    *last = 1;
    *more = 1;
    return;
  }
  if (*more == 1) {
    temp = a[2];
    a[2] = a[1];
    a[1] = temp;
    *more = 0;
    if (a[n] == 1 && a[1] == n % 2 + 2) {
      for (i = 1; i <= n - 2; i++) {
        if (a[i + 1] != a[i] + 1) return;
      }
      *last = 0;
    }
    return;
  }
  sum = 0;
  for (i = 1; i <= n; i++) {
    count = 0;
    val = a[i];
    for (j = 1; j <= i; j++) {
      if (a[j] > val) count++;
    }
    sum += count;
    if (count == sum % 2) {
      i1 = i;
      val = a[i];
      break;
    }
  }
  val1 = (sum + 1) % 2 * (n + 1);
  sum = 0;
  for (i = 1; i <= i1; i++) {
    if (abs(a[i] - val) < abs(a[i] - val1)) {
      val1 = a[i];
      sum = i;
    }
  }
  temp = a[sum];
  a[sum] = val;
  a[i1] = val1;
  *more = 1;
}
