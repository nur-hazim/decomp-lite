void
FUN_00101100 (int *x, int *y, int x1, int y1, int x2, int y2)
{
  int dx, dy, incr1, incr2, d, xflag, yflag, xindex, yindex;

  xindex = *x;
  yindex = *y;

  if (xindex >= x1)
    dx = xindex - x1;
  else
    dx = x1 - xindex;

  if (yindex >= y1)
    dy = yindex - y1;
  else
    dy = y1 - yindex;

  if (dx >= dy)
    d = dx + 1;
  else
    d = dy + 1;

  if (xindex < x1)
    xflag = -1;
  else
    xflag = 1;

  if (yindex < y1)
    yflag = -1;
  else
    yflag = 1;

  if (x1 <= x2)
    {
      incr1 = (x2 - x1) << 1;
      if (y1 <= y2)
 {
   incr2 = (y2 - y1) << 1;
   if ((incr1 == 0) && (incr2 == 0))
     return;
   if (incr1 >= incr2)
     {
       d = (d * incr1 + (incr2 - 1) / 2) / incr2;
       *y = y1 + ((yflag * d) * incr2 / incr1);
       *x = x1 + (xflag * d);
     }
   else
     {
       d = (d * incr2 + (incr1 - 1) / 2) / incr1;
       *x = x1 + ((xflag * d) * incr1 / incr2);
       *y = y1 + (yflag * d);
     }
 }
      else
 {
   incr2 = (y1 - y2) << 1;
   if (incr1 >= incr2)
     {
       d = (d * incr1 + (incr2 - 1) / 2) / incr2;
       *y = y1 + ((yflag * d) * incr2 / incr1);
       *x = x1 + (xflag * d);
     }
   else
     {
       d = (d * incr2 + (incr1 - 1) / 2) / incr1;
       *x = x1 + ((xflag * d) * incr1 / incr2);
       *y = y1 + (yflag * d);
     }
 }
    }
  else
    {
      incr1 = (x1 - x2) << 1;
      if (y1 <= y2)
 {
   incr2 = (y2 - y1) << 1;
   if (incr1 >= incr2)
     {
       d = (d * incr1 + (incr2 - 1) / 2) / incr2;
       *y = y1 + ((yflag * d) * incr2 / incr1);
       *x = x1 + (xflag * d);
     }
   else
     {
       d = (d * incr2 + (incr1 - 1) / 2) / incr1;
       *x = x1 + ((xflag * d) * incr1 / incr2);
       *y = y1 + (yflag * d);
     }
 }
      else
 {
   incr2 = (y1 - y2) << 1;
   if (incr1 >= incr2)
     {
       d = (d * incr1 + (incr2 - 1) / 2) / incr2;
       *y = y1 + ((yflag * d) * incr2 / incr1);
       *x = x1 + (xflag * d);
     }
   else
     {
       d = (d * incr2 + (incr1 - 1) / 2) / incr1;
       *x = x1 + ((xflag * d) * incr1 / incr2);
       *y = y1 + (yflag * d);
     }
 }
    }
}
