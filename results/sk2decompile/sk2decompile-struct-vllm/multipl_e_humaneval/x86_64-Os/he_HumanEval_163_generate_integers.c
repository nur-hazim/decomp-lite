range_t __test_range(long min, long max) {
  range_t r;
  long a[5];
  long count;
  long sum;
  long tmp;
  long i;
  count = 0;
  sum = 0;
  if (min > max) {
    tmp = min;
    min = max;
    max = tmp;
  }
  for (i = 0; i < 5; i++) {
    a[i] = i + 1;
  }
  for (i = 0; i < 5; i++) {
    if (a[i] <= max && a[i] >= min) {
      count++;
    }
  }
  r.count = count;
  if (count == 0) {
    r.data = NULL;
    return r;
  }
  r.data = malloc(count * sizeof(long));
  if (r.data == NULL) {
    r.count = 0;
    return r;
  }
  count = 0;
  for (i = 0; i < 5; i++) {
    if (a[i] <= max && a[i] >= min) {
      r.data[count] = a[i];
      count++;
    }
  }
  return r;
}
