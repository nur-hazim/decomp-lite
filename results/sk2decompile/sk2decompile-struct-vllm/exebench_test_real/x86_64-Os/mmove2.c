void FUN_001010f9(int *x, int *y, int x1, int y1, int x2, int y2) {
  int dx, dy, adx, ady;
  dx = abs(*x - x1);
  dy = abs(*y - y1);
  adx = abs(x2 - x1);
  ady = abs(y2 - y1);
  if (adx == 0 && ady == 0) return;
  if (dx < dy)
    dx = dy;
  else
    dy = dx;
  dx++;
  if (ady < adx) {
    ady = (ady * dx + (adx - 1) / 2) / adx;
    if (x2 < x1) ady = -ady;
    *x = x1 + ady;
    if (y2 < y1) dx = -dx;
    *y = y1 + dx;
  } else {
    adx = (adx * dx + (ady - 1) / 2) / ady;
    if (x2 < x1) adx = -adx;
    *x = x1 + adx;
    if (y2 < y1) dy = -dy;
    *y = y1 + dy;
  }
}
