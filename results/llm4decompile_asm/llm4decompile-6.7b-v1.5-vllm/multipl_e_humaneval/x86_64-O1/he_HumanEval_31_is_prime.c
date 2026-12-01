int sub_10f9(long x)
{
 long i;

 if (x <= 1)
  return 0;
 if (x <= 3)
  return 1;
 if (x % 2 == 0)
  return 0;
 if (x % 3 == 0)
  return 0;
 if (x <= 25)
  return 1;
 if (x % 5 == 0)
  return 0;
 if (x <= 37)
  return 1;
 if (x % 7 == 0)
  return 0;
 if (x <= 53)
  return 1;

 i = 5;
 while (1) {
  if (i * i > x)
   return 1;
  if (x % i == 0)
   return 0;
  if (x % (i + 2) == 0)
   return 0;
  i += 6;
 }
}
