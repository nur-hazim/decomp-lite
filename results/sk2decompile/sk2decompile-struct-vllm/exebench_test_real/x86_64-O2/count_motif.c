void _find_range(int *data, int n, int start, int min, int max, int *range) {
  int count = 0;
  int index = 0;
  int i;
  if (data[start] >= max) {
    range[0] = 0;
    range[1] = start;
    return;
  }
  for (i = start + 1; i <= n; i++) {
    if (data[i] >= max) {
      range[0] = count;
      range[1] = i;
      return;
    }
    if (data[i] < min) {
      count++;
    }
  }
}
