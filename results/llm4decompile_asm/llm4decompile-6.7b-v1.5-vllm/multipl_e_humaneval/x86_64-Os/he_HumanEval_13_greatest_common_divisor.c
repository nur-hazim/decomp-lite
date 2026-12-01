long sub_10f9(long a, long b)
{
 long c;

 if (a < 0)
  a = -a;
 if (b < 0)
  b = -b;

 while (b) {
  c = a % b;
  a = b;
  b = c;
 }

 return a;
}
