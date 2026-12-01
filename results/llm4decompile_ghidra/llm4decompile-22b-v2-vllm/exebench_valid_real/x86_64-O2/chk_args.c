int
CheckConfig (int srcw, int srch, int dstw, int dstr,
     int xs, int ys, int ws, int hs,
     int xd, int yd, int wd, int hd,
     int xss, int yss, int wss, int hss,
     int *xscale, int *yscale)
{

  if (srcw % 4 || srch % 4 ||
      dstw % 4 || dstr % 4 ||
      xs < 0 || ys < 0 ||
      ws <= 0 || hs <= 0 ||
      wd <= 0 || hd <= 0 ||
      xss < 0 || yss < 0 ||
      wss <= 0 || hss <= 0)
    return 0;


  if (xs + ws > srcw ||
      ys + hs > srch ||
      xss + wss > wd ||
      yss + hss > hd)
    return 0;


  if (ws == wss)
    *xscale = 1;
  else if (2 * ws == wss)
    *xscale = 2;
  else if (2 * ws == wss)
    *xscale = 0;
  else
    return 0;


  if (hs == hss)
    *yscale = 1;
  else if (2 * hs == hss)
    *yscale = 2;
  else if (2 * ws == wss)
    *yscale = 0;
  else
    return 0;

  return 1;
}
