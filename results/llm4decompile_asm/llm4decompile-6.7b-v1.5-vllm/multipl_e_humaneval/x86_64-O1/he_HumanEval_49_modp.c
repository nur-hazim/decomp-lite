long sub_1145(long a, long b)
{
 long x, y, z;

 if (a < 0 || b <= 1)
  return 0;

 x = 1 % b;
 y = 2 % b;

 while (a)
 {
  if (a & 1)
   z = sub_1143(x, y, b);
  else
   z = y;

  x = y;
  y = z;

  a >>= 1;
 }

 return x;
}
