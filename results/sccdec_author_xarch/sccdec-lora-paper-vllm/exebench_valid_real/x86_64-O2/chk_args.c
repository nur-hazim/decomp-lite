 int
is_human(int x, int y, int w, int h, int x1, int y1, int w1, int h1,
        int x2, int y2, int w2, int h2, int *p, int *q)
{
  if (x & 3 || y & 3 || w & 3 || h & 3 ||
      x1 < 0 || y1 < 0 || w1 < 0 || h1 < 0 ||
      x2 < 0 || y2 < 0 || w2 < 0 || h2 < 0 ||
      x + w1 > x || y + h1 > y ||
      x2 + w2 > x || y2 + h2 > y ||
      w1 < 1 || h1 < 1 || w2 < 1 || h2 < 1 ||
      x1 + w1 > w || y1 + h1 > h ||
      x2 + w2 > w || y2 + h2 > h ||
      (w1 != w2 && w1 != w * 2 && w2 != w * 2) ||
      (h1 != h2 && h1 != h * 2 && h2 != h * 2))
    return 0;
  *p = (w1 == w2) ? 0 : (w1 == w * 2) ? 1 : 2;
  *q = (h1 == h2) ? 0 : (h1 == h * 2) ? 1 : 2;
  return 1;
}
