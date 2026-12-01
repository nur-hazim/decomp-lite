void
FUN_001010f9(uint32_t * x, uint32_t * y, uint32_t x1, uint32_t y1, uint32_t x2, uint32_t y2)
{
  uint32_t w;
  uint32_t dx, dy;
  uint32_t nx, ny;

  dx = (x1 > *x) ? x1 - *x : *x - x1;
  dy = (y1 > *y) ? y1 - *y : *y - y1;
  w = (dx > dy) ? dx : dy;
  w++;

  nx = (x2 > x1) ? x2 - x1 : x1 - x2;
  ny = (y2 > y1) ? y2 - y1 : y1 - y2;

  if ((nx == 0) && (ny == 0))
    return;

  if (nx >= ny)
    {
      ny = ((ny - 1) / 2 + w * nx) / nx;
      if (x2 < x1)
 ny = -ny;
      *x = x1 + ny;

      if (y2 < y1)
 w = -w;
      *y = y1 + w;
    }
  else
    {
      nx = ((nx - 1) / 2 + w * ny) / ny;
      if (x2 < x1)
 nx = -nx;
      *x = x1 + nx;

      if (y2 < y1)
 w = -w;
      *y = y1 + w;
    }
}
