long sub_10f9(long x)
{
 long i;
 long c;

 c = 0;
 for (i = 0; i < x; i++) {
  if (i % 11 == 0)
   continue;
  if (i % 13 == 0)
   continue;
  if (i % 10 != 7)
   continue;
  c++;
  while (i % 10 == 7)
   i /= 10;
 }
 return c;
}
