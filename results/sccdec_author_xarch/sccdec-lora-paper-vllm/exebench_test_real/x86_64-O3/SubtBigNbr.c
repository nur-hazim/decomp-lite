 void sub_1160(int32_t *a, int32_t *b, int32_t *c) {
  int32_t t;
  t = a[0] - b[0];
  c[0] = t & 0x7FFFFFFF;
  t = (t >> 31) + a[1] - b[1];
  c[1] = t & 0x7FFFFFFF;
}
