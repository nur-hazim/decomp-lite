void _unpack_16(int *x, int *y) {
  int a = 31;
  int b = 176;
  if (*y < 159) {
    a = 31;
    b = 176;
  }
  *x = (*x & 0xff) - b;
  *x = *x * 2 - (a - *y);
  *y = *y - a;
}
