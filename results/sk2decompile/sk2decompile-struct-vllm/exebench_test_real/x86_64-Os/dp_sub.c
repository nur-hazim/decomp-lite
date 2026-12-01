void _count_right_runs(int *a, int *r, int n) {
  int i, j;
  for (i = 0; i + 1 < n; i++) {
    for (j = i; j >= 0; j--) {
      if (a[j] < a[j + 1] && r[j + 1] <= r[j]) {
        r[j + 1] = r[j] + 1;
      }
    }
  }
}
