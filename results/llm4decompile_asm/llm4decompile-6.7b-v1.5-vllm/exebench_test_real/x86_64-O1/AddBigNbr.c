void sub_112e(int32 *a, int32 *b, int32 *c) {
  int32 tmp;

  tmp = a[0] + b[0];
  c[0] = tmp & 0x7FFFFFFF;
  tmp = (tmp >> 31) + a[1] + b[1];
  c[1] = tmp & 0x7FFFFFFF;
}
