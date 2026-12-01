void _find_interval(float x, float *xv, unsigned long n, unsigned long *i) {
  unsigned long l, r, m;
  int ascending;
  ascending = (xv[0] < xv[1]);
  l = 0;
  r = *i;
  if (r > n - 1) {
    *i = 0;
    r = 0;
  } else {
    if (ascending == (xv[r] <= x)) {
      l = r;
      r = r + 1;
      if (r > n - 1) {
        return;
      }
      while (ascending == (xv[r] <= x)) {
        l = r;
        r = r * 2;
        if (r > n - 1) {
          r = n + 1;
          break;
        }
        *i = r;
      }
    } else {
      if (r == 1) {
        *i = 0;
        return;
      }
      *i = r;
      r = r - 1;
      l = r;
      r = r / 2;
      while (ascending == (xv[r] <= x)) {
        if (r == 0) {
          *i = 0;
          return;
        }
        l = r;
        r = r / 2;
        *i = r;
      }
    }
  }
  while (r - l != 1) {
    m = (l + r) / 2;
    if (ascending == (xv[m] <= x)) {
      l = m;
    } else {
      r = m;
    }
    *i = l;
  }
}
