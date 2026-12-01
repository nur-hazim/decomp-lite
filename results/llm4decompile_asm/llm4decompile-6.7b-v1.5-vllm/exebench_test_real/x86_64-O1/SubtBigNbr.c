void sub_112e(int32 *a, int32 *b, int32 *c) {
  int32 t;
  t = a[0] - b[0];
  c[0] = t & 0x7fffffff;
  t = (t >> 31) + a[1] - b[1];
  c[1] = t & 0x7fffffff;
}
