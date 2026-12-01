long sub_10f9(long x)
{
 long y;

 if (x % 2 == 0)
  x /= 2;
 else
  x = -1;

 for (y = 3; y * y <= x; y += 2)
  if (x % y == 0)
   return y;

 return x;
}
