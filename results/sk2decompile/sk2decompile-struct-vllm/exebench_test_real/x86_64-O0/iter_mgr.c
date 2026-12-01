int _binary_search(int cmp, long *x, long max, int *first) {
  static int state;
  static long low, high;
  if (*first) {
    *first = 0;
    state = 0;
  }
  switch (state) {
    case 0:
      state = 1;
      *x = 0;
      return 0;
    case 1:
      state = 2;
      if (cmp < 0) {
        low = 0;
        *x = 1;
        return 0;
      }
      state = 2;
      return 1;
    case 2:
      if (cmp < 0) {
        low = *x;
        *x = *x + 1;
        if (*x > max) *x = max;
        return 0;
      }
      high = *x;
      if (cmp == 0 || high - low == 1) return 1;
      state = 3;
      *x = (high + low) / 2;
      return 0;
    case 3:
      if (cmp < 0) {
        low = *x;
        *x = (high + low + 1) / 2;
        if (*x < low + 2) *x = low + 2;
        return 0;
      }
      if (cmp == 0 || high - low == 1) return 1;
      high = *x;
      *x = (high + low) / 2;
      if (*x < low + 2) *x = low + 2;
      return 0;
  }
  return 0;
}
