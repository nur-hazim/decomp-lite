int _maxloc(float *x, int i, int n) {
  int j, k;
  k = i;
  while ((j = i + 1) <= n) {
    i = j;
    if (x[k] < x[i]) k = i;
  }
  return k;
}
