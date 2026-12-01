int vstu_check_params(int x0, int y0, int x1, int y1,
                      int x2, int y2, int x3, int y3,
                      int x4, int y4, int x5, int y5,
                      int *x_out, int *y_out)
{
  if (x0 % 4 || y0 % 4 || x1 % 4 || y1 % 4 ||
      x2 % 4 || y2 % 4 || x3 % 4 || y3 % 4 ||
      x4 % 4 || y4 % 4 || x5 % 4 || y5 % 4)
    return 0;

  if (x0 <= 0 || y0 <= 0 || x1 <= 0 || y1 <= 0 ||
      x2 <= 0 || y2 <= 0 || x3 <= 0 || y3 <= 0 ||
      x4 <= 0 || y4 <= 0 || x5 <= 0 || y5 <= 0)
    return 0;

  if (x0 + x2 > x1 || x1 + x3 > x0)
    return 0;

  if (y0 + y2 > y1 || y1 + y3 > y0)
    return 0;

  if (x0 == x4 || x0 == x4 * 2 || x4 == x0 * 2)
    *x_out = 0;
  else if (x0 == x5 || x0 == x5 * 2 || x5 == x0 * 2)
    *x_out = 1;
  else
    return 0;

  if (y0 == y4 || y0 == y4 * 2 || y4 == y0 * 2)
    *y_out = 0;
  else if (y0 == y5 || y0 == y5 * 2 || y5 == y0 * 2)
    *y_out = 1;
  else
    return 0;

  return 1;
}
