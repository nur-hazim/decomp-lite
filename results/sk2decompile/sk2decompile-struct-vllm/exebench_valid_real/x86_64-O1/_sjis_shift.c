void _unpack_16(int *x, int *y) {
  int y_offset = 31;
  int x_offset = 176;
  if (*y < 159) {
    y_offset = 31;
    x_offset = 176;
  }
  *x = (*x & 0xff) - x_offset;
  *x = *x * 2 - (x_offset != 176);
  *y = *y - y_offset;
}
