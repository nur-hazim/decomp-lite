long sub_10f9(long a, long b)
{
 if (a < 0)
  a = -a;
 if (b < 0)
  b = -b;
 while (b) {
  long r = a % b;
  a = b;
  b = r;
 }
 return a;
}
