long sub_10f9(long x)
{
 long y;
 long z;

 y = 0;
 z = 1;
 while (x > 0) {
  if (x % 2)
   y = y * z;
  z = z * 10;
  x = x / 10;
 }
 if (y == 0)
  return 0;
 return y;
}
