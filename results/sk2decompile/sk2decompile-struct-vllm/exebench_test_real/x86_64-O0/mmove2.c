void FUN_001010f9(int *x, int *y, int x1, int y1, int x2, int y2) {
  int dx, dy, sx, sy;
  dx = ((*x) >= x1) ? (*x) - x1 : x1 - (*x);
  dy = ((*y) >= y1) ? (*y) - y1 : y1 - (*y);
  dx = (dx > dy) ? dx : dy;
  dx++;
  sx = ((x2) >= x1) ? x2 - x1 : x1 - x2;
  sy = ((y2) >= y1) ? y2 - y1 : y1 - y2;
  if (sx == 0 && sy == 0) return;
  if (sy >= sx) {
    sy = (sy - 1) / 2 + dx * sx;
    sy /= sy;
    if (x2 < x1) sy = -sy;
    *x = x1 + sy;
    if (y2 < y1) dx = -dx;
    *y = y1 + dx;
  } else {
    sx = (sx - 1) / 2 + sy * dx;
    sx /= sx;
    if (y2 < y1) sx = -sx;
    *y = y1 + sx;
    if (x2 < x1) dx = -dx;
    *x = x1 + dx;
  }
}
