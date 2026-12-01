int
check_alignment (int width, int height,
   int x, int y, int xstride, int ystride,
   int xscale, int yscale,
   int xint, int yint, int xperiod, int yperiod,
   int *xalign, int *yalign)
{
  if (x & 3 || y & 3 || xint & 3 || yint & 3 ||
      xperiod & 3 || yperiod & 3 ||
      width <= 0 || height <= 0 ||
      xint < 0 || yint < 0 ||
      xscale <= 0 || yscale <= 0 ||
      xperiod <= 0 || yperiod <= 0 ||
      x + xstride > width || y + ystride > height ||
      xint + xperiod > xint || yint + yperiod > yint)
    return 0;

  if (xscale == xperiod)
    *xalign = 1;
  else if (xscale * 2 == xperiod)
    *xalign = 2;
  else if (xscale * 2 == xperiod)
    *xalign = 0;
  else
    return 0;

  if (yscale == yperiod)
    *yalign = 1;
  else if (yscale * 2 == yperiod)
    *yalign = 2;
  else if (yscale * 2 == yperiod)
    *yalign = 0;
  else
    return 0;

  return 1;
}
