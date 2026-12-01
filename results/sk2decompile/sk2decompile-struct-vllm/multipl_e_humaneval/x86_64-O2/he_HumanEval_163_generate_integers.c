range_t _range(long min, long max) {
  range_t r;
  long values[5] = {1, 2, 4, 8, 16};
  long tmp;
  long count;
  long i;
  if (min > max) {
    tmp = min;
    min = max;
    max = tmp;
  }
  count = 0;
  for (i = 0; i < 5; i++) {
    if (values[i] <= max) {
      if (values[i] >= min) {
        count++;
      }
    }
  }
  r.count = count;
  if (count == 0) {
    r.values = NULL;
  } else {
    r.values = malloc(count * sizeof(long));
    if (r.values == NULL) {
      r.count = 0;
    } else {
      count = 0;
      for (i = 0; i < 5; i++) {
        if (values[i] <= max) {
          if (values[i] >= min) {
            r.values[count] = values[i];
            count++;
          }
        }
      }
    }
  }
  return r;
}
