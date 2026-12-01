long long
FUN_001010f9 (long long x, long long y, long long z)
{
  long long r = z;
  long long i = 2;
  if (x > 1)
    {
      r = y;
      while (i * i < x)
 if (x % i == 0)
   {
     r = z;
     break;
   }
 else
   i++;
    }
  return r;
}
