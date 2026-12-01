void _next_pos(int *x, int *y, int *nx, int *ny) {
  if (*y == 8) {
    *ny = 0;
    *nx = *x + 1;
  } else {
    *nx = *x;
    *ny = *y + 1;
  }
}
