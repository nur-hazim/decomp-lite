int _find_index(float x, float *xv, int n) {
  int i0 = 0;
  int i1 = n + 1;
  int i;
  int ascending;
  ascending = (xv[0] > xv[1]) || (xv[0] == xv[1]);
  while (i1 - i0 > 1) {
    i = (i0 + i1) >> 1;
    if (ascending) {
      if (x < xv[i - 1])
        i1 = i;
      else if (x > xv[i - 1])
        i0 = i;
      else
        i0 = i;
    } else {
      if (x < xv[i - 1])
        i0 = i;
      else if (x > xv[i - 1])
        i1 = i;
      else
        i1 = i;
    }
  }
  if (x == xv[0]) i0 = 1;
  if (x == xv[n - 1]) i0 = n - 1;
  return i0 - 1;
}
