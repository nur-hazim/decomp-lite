int sub_116e(float *x, float y)
{
 x[3] = y;
 if (y < 0) {
  x[5] = 0;
  x[6] = 1000;
  if (y == -1000) {
   x[2] = 0;
   x[3] = 1000;
  } else {
   x[2] = 1000;
  }
 } else {
  x[5] = y;
  x[6] = y;
  x[3] = y;
 }
 return 0;
}
