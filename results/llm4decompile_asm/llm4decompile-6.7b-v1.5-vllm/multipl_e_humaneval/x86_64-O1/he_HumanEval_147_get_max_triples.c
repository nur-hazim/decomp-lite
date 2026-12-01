long sub_10f9(long x)
{
 long y;
 long z;

 y = x / 3;
 z = x % 3;
 if(x >= 8)
  y = y * (y - 1) * (y - 2) / 6;
 if(z >= 3)
  z = z * (z - 1) * (z - 2) / 6;
 return y + z;
}
