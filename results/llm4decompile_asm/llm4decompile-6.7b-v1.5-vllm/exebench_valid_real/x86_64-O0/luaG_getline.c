int sub_116e(int *a, int b, int c, int *d) {
  int e, f, g;
  if (a == NULL || b == -1)
    return -1;
  e = d ? *d : 0;
  if (a[e] < 0)
    c -= -a[e++];
  while (1) {
    c--;
    if (a[--e] < 0)
      c -= -a[e--];
    if (a[e] > b) {
      f = c + 1;
      g = e + 1;
      if (a[g] < 0)
        f -= -a[g++];
      if (a[g] > b)
        break;
      c = f;
      e = g;
    }
  }
  if (d)
    *d = e;
  return c;
}
