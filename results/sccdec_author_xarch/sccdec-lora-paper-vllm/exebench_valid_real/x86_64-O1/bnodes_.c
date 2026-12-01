 int sub_10f9(int *arg1, int *arg2, int *arg3, int *arg4, int *arg5, int *arg6, int *arg7, int *arg8, int *arg9, int *arg10, int *arg11, int *arg12) {
  int i;
  int j;
  int k;
  int l;
  int m;
  int n;
  int o;
  int p;
  int q;
  int r;
  int s;
  int t;
  int u;
  int v;
  int w;
  int x;
  int y;
  int z;
  int A;
  int B;
  int C;
  int D;
  int E;
  int F;
  int G;
  int H;
  int I;
  int J;
  i = 1;
  j = 0;
  k = 0;
  l = 0;
  m = 0;
  n = 0;
  o = 0;
  p = 0;
  q = 0;
  r = 0;
  s = 0;
  t = 0;
  u = 0;
  v = 0;
  w = 0;
  x = 0;
  y = 0;
  z = 0;
  A = 0;
  B = 0;
  C = 0;
  D = 0;
  E = 0;
  F = 0;
  G = 0;
  H = 0;
  I = 0;
  J = 0;
  while (i <= *arg1) {
    k = i;
    l = 0;
    while (k <= *arg1) {
      m = *(arg4 + k - 1);
      n = *(arg2 + m - 1);
      if (n < 0) {
        goto L10;
      }
      l = 1;
      k = k + 1;
    }
    if (l == 0) {
      goto L10;
    }
    o = i;
    p = *(arg5 + o - 1);
    q = 1;
    r = *(arg4 + p - 1);
    s = *(arg2 + r - 1);
    t = s;
    u = s;
    v = 2;
    while (t != o) {
      w = *(arg5 + t - 1);
      x = *(arg4 + w - 1);
      y = *(arg2 + x - 1);
      z = y;
      A = v;
      B = z;
      C = y;
      D = z;
      E = y;
      F = z;
      G = y;
      H = z;
      I = y;
      J = z;
      t = y;
      v = v + 1;
    }
    J = u;
    *(arg5 + o - 1) = J;
    *(arg5 + J - 1) = o;
    i = *arg1;
    *arg6 = 0;
    *arg7 = (i - 1) * 3;
    *arg8 = (i - 1) * 2;
    return 0;
  }
L10:
  *arg6 = o;
  *(arg5 + o - 1) = k;
  *arg7 = (i - 1) * 3;
  *arg8 = (i - 1) * 2;
  return 0;
}
