void _next_pixel(int *x, int *y) {
  *y = *y + 1;
  if (*y >= 768) {
    *x = *x + 1;
    *y = 0;
  }
  if (*x >= 180) {
    *x = 0;
  }
}
