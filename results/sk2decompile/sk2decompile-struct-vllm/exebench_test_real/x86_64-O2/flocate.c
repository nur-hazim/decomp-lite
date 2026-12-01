int _find_interval(float x, float *xv, int n) {
  int i, j, k, asc;
  if (n == 1) {
    i = 0;
    j = 2;
  } else {
    i = 0;
    j = n + 1;
    asc = xv[0] < xv[1];
  }
  while (j - i > 1) {
    k = (i + j) >> 1;
    if (x < xv[k - 1] || (asc && x == xv[k - 1]))
      j = k;
    else
      i = k;
  }
  if (x == xv[0]) return 0;
  if (x == xv[n - 1]) return n - 2;
  return i - 1;
}
