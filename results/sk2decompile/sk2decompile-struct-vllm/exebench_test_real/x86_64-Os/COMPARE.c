void _minmax(int *max, int *min, int n, int *a) {
  int i;
  *min = a[0];
  *max = a[0];
  for (i = 0; i < n; i++) {
    if (a[i] <= *min) {
      *min = a[i];
    }
    if (a[i] >= *max) {
      *max = a[i];
    }
  }
}
