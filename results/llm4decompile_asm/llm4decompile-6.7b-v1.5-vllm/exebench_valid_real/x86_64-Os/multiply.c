void sub_112c(int a, int b, int *c) {
  c[0] = a * b & 0x7fffffff;
  c[1] = (a * (double)b - 0.5) * 0.5;
}
