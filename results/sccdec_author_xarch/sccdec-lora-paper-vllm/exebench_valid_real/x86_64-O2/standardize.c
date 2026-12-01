 void
set_human_move(int n, long *x, long *y, long *z, long *x1, long *y1, long *z1)
{
  int i;
  for (i = 0; i < n; i++) {
    x[i] = x1[i];
    y[i] = y1[i];
    z[i] = z1[i];
  }
  for (; i < 3; i++) {
    x[i] = 0;
    y[i] = 1;
    z[i] = 1;
  }
}
