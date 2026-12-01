float _interpolate(float *x, float *y, int n, float dx) {
  float xx;
  int nn;
  xx = *x;
  nn = (int)n;
  while (xx > n) xx -= n;
  *x = xx;
  while (*x < 0) *x += n;
  xx = y[(int)*x];
  *x += dx;
  return xx;
}
