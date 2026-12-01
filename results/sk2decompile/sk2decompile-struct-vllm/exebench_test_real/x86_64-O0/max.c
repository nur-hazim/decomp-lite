int _min(int a, int b, int c, int *d) {
  if (b >= a) {
    *d = c;
    return b;
  } else {
    *d = 0;
    return a;
  }
}
