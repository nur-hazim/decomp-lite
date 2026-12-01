int _count_in_range(int *A, int r, int n, int *start) {
  int i, j, count;
  if (A == NULL || r == -1) return -1;
  i = 0;
  if (start != NULL) i = *start;
  if (A[i] < 0) {
    n -= A[i];
    i++;
  }
  while (1) {
    if (A[i] > r) {
      n--;
      i--;
    } else {
      j = i;
      count = n + 1;
      i++;
      while (A[i] <= r) {
        count++;
        if (A[i] < 0) {
          count -= A[i];
          i++;
        }
        i++;
      }
      if (start != NULL) *start = j;
      return count;
    }
  }
}
