void
vp_get_scale(float x, float y, float z, float *sx, float *sy, float *sz)



{
   float s;



   if (y > z) {
      if (x > y) {
  *sz = y;
  if (y == 0.0) {
     *sx = *sy = 1.0;
     return;
  }
  s = (x - y) / y;
  *sx = s;
  *sy = s;
      } else {
  *sz = x;
  if (x == 0.0) {
     *sx = *sy = 1.0;
     return;
  }
  s = (y - x) / x;
  *sx = s;
  *sy = s;
      }
   } else {
      if (z > x) {
  *sz = x;
  if (x == 0.0) {
     *sx = *sy = 1.0;
     return;
  }
  s = (z - x) / x;
  *sx = s;
  *sy = s;
      } else {
  *sz = z;
  if (z == 0.0) {
     *sx = *sy = 1.0;
     return;
  }
  s = (y - z) / z;
  *sx = s;
  *sy = s;
      }
   }



   s = (y - z) / (*sz - z);
   *sx = s * *sx + 1.0;
   if (*sx < 0.0)
      *sx += 1.0;



   if (*sz == y)
      *sy = *sx + (x - y) / (*sz - y);
   else if (*sz == z)
      *sy = *sx + (y - z) / (*sz - z);
}
