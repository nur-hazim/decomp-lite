int _find_index(float x, float *xv, int n) {
  int i0 = 0;
  int i1 = n + 1;
  int i2 = i0;
  int i;
  int ascending;
  ascending = (n == 1 || xv[0] < xv[1]);
  while (i1 - i2 > 1) {
    i = (i2 + i1) >> 1;
    if ((xv[i - 1] < x || !ascending) && (x < xv[i - 1] || ascending)) {
      i1 = i;
    } else {
      i2 = i;
    }
  }
  if (xv[0] == x) {
    i = 1;
  } else if (xv[n - 1] == x) {
    i = n - 1;
  } else {
    i = i2;
  }
  return i - 1;
}
