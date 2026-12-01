pair_t __find_min_max(long *a, unsigned long n) {
  pair_t p;
  unsigned long i;
  int min_found = 0;
  int max_found = 0;
  long min = 0;
  long max = 0;
  for (i = 0; i < n; i++) {
    if (a[i] < 0) {
      if (!min_found || a[i] > min) {
        min_found = 1;
        min = a[i];
      }
    } else if (a[i] > 0) {
      if (!max_found || a[i] < max) {
        max_found = 1;
        max = a[i];
      }
    }
  }
  if (min_found) {
    p.min_found = 2;
    p.min = min;
  } else {
    p.min_found = 0;
  }
  if (max_found) {
    p.max_found = 2;
    p.max = max;
  } else {
    p.max_found = 0;
  }
  return p;
}
