long sub_10f9(long x)
{
 long y;
 long z;

 y = x;
 z = -1;
 while (y % 2 == 0) {
  z = 2;
  y /= 2;
 }
 if (y % 2 != 0) {
  long i;

  i = 3;
  while (i * i <= y && y > 1) {
   if (y % i == 0) {
    z = i;
    y /= i;
   } else {
    i += 2;
   }
  }
 }
 if (y > 1) {
  z = y;
 }
 return z;
}
