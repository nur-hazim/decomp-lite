 void
move_to_point(int *x, int *y, int x1, int y1, int x2, int y2)
{
  int dx, dy, d;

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

  if (dx >= dy)
    {
      if (dx > dy)
        *y = y2 + (dy * d + (dx - 1) / 2) / dx;
      else
        *y = y2 - (dy * d + (dx - 1) / 2) / dx;
    }
  else
    {
      if (dy > dx)
        *x = x2 + (dx * d + (dy - 1) / 2) / dy;
      else
        *x = x2 - (dx * d + (dy - 1) / 2) / dy;
    }
  *x += (x1 > x2) ? -d : d;
  *y += (y1 > y2) ? -d : d;
}
