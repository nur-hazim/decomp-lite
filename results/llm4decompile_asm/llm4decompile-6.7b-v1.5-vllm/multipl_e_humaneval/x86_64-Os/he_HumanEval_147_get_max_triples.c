long sub_10f9(long x)
{
 long y;
 long z;

 y = (x + 1) / 3;
 z = x - y;
 if (x > 7) {
  y--;
  z = y * (y - 1) * (y - 2) / 6;
 }
 if (z > 2) {
  z--;
  y = z * (z - 1) * (z - 2) / 6;
 }
 return z + y;
}
