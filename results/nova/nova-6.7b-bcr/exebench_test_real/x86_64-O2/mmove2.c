static void func0(int *x, int *y, int x1, int y1, int x2, int y2)
{
   int dx = x1 - *x;
   int dy = y1 - *y;
   int adx = x2 - x1;
   int ady = y2 - y1;
   int sx = (adx < 0)? -1 : 1;
   int sy = (ady < 0)? -1 : 1;
   int err = (adx < 0? -adx : adx) + (ady < 0? -ady : ady);

   while(1)
   {
      int err2 = err * 2;

      if (err2 >= ady)
      {
         err += ady;
         *x += sx;
      }
      if (err2 >= adx)
      {
         err += adx;
         *y += sy;
      }

      if (*x == x2 && *y == y2)
         break;

      err -= sy;
   }
}
