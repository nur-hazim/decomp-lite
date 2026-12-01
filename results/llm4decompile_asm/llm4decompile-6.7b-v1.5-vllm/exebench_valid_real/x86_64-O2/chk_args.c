int vstu_crop(int x0, int y0, int w0, int h0,
       int x1, int y1, int w1, int h1,
       int x2, int y2, int w2, int h2,
       int *x, int *y)
{
  if (x0 & 3 || y0 & 3 || w0 & 3 || h0 & 3 ||
      x1 < 0 || y1 < 0 || w1 < 0 || h1 < 0 ||
      x2 < 0 || y2 < 0 || w2 < 0 || h2 < 0 ||
      x0 + w0 > x2 + w2 || y0 + h0 > y2 + h2 ||
      x1 + w1 > x2 || y1 + h1 > y2 ||
      (x0 != x1 && x0 != x1 * 2 && x0 != x2 * 2) ||
      (y0 != y1 && y0 != y1 * 2 && y0 != y2 * 2))
    return 0;

  *x = (x0 == x1) ? 0 : (x0 == x1 * 2) ? 1 : 2;
  *y = (y0 == y1) ? 0 : (y0 == y1 * 2) ? 1 : 2;

  return 1;
}
