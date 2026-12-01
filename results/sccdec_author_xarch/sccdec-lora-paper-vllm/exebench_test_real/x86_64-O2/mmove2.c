 void
move_to_point(int *x, int *y, int x1, int y1, int x2, int y2)
{
  int dx, dy, d;
  int x_inc, y_inc;

  dx = (x1 > *x) ? x1 - *x : *x - x1;
  dy = (y1 > *y) ? y1 - *y : *y - y1;
  d = (dx > dy) ? dx : dy;
  d++;

  if (x1 > x2)
    dx = x1 - x2;
  else
    dx = x2 - x1;
  if (y1 > y2)
    dy = y1 - y2;
  else
    dy = y2 - y1;

  if (dx == 0 && dy == 0)
    return;

  if (dx > dy)
    {
      x_inc = (x1 > x2) ? -1 : 1;
      y_inc = (y1 > y2) ? -1 : 1;
      *y = y2 + (dy * d + (dx - 1) / 2) / dx;
    }
  else
    {
      x_inc = (x1 > x2) ? -1 : 1;
      y_inc = (y1 > y2) ? -1 : 1;
      *x = x2 + (dx * d + (dy - 1) / 2) / dy;
    }
  if (*x > x2)
    *x -= d;
  else
    *x += d;
  if (*y > y2)
    *y -= d;
  else
    *y += d;
}
