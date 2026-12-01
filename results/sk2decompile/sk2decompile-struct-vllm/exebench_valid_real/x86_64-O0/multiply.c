void __muldf3(int a, int b, int *c) {
  double d;
  c[0] = a * b & 0x7fffffff;
  if (c[0] >= 0x40000000) {
    d = a * b - 1073741824.0;
  } else {
    d = a * b + 1073741824.0;
  }
  d /= 4294967296.0;
  c[1] = (int)d;
}
