long *_get_range(long a, long b) {
  long min = (a < b) ? a : b;
  long max = (a > b) ? a : b;
  long arr[5] = {0, 2, 4, 6, 8};
  long count = 0;
  int i;
  for (i = 0; i < 5; i++) {
    if ((arr[i] >= min) && (arr[i] <= max)) {
      count++;
    }
  }
  long *result = NULL;
  if (count) {
    result = (long *)malloc(count * sizeof(long));
    if (result) {
      long j = 0;
      for (i = 0; i < 5; i++) {
        if ((arr[i] >= min) && (arr[i] <= max)) {
          result[j] = arr[i];
          j++;
        }
      }
    }
  }
  return result;
}
