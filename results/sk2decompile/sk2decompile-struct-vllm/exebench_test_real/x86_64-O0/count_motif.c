void _count_and_shift(int *a, int n, int start, int pivot, int end,
                      int *result) {
  int count = 0;
  int current = a[start];
  int shift = start;
  int i = start;
  while (current < end) {
    if (current >= pivot) {
      count++;
    } else {
      shift++;
    }
    i++;
    if (i <= n) {
      current = a[i];
    } else {
      current = end + 1;
    }
  }
  result[0] = count;
  result[1] = shift;
}
