
struct_1139 sub_1139(long **a, int n, long m) {
  int i, j, k;
  int x, y;
  long min;
  struct_1139 result;
  result.size = m;
  result.data = (long *) malloc(m * sizeof(long));
  if (result.data == NULL) {
    result.size = 0;
    return result;
  }
  min = -1;
  x = -1;
  y = -1;
  for (i = 0; i < n; i++) {
    for (j = 0; j < n; j++) {
      if (a[i][j] == 1) {
        x = i;
        y = j;
        goto L1;
      }
    }
  }
L1:
  int dx[4] = {-1, 0, 1, 0};
  int dy[4] = {0, 1, 0, -1};
  for (k = 0; k < 4; k++) {
    i = x + dx[k];
    j = y + dy[k];
    if (i >= 0 && i < n && j >= 0 && j < n) {
      if (min == -1 || a[i][j] < min) {
        min = a[i][j];
      }
    }
  }
  for (i = 0; i < m; i++) {
    result.data[i] = (i % 2 == 0) ? 1 : min;
  }
  return result;
}
