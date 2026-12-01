int64_t
isprime(uint64_t x)
{
 uint64_t i;

 if (x == 2 || x == 3)
  return 1;

 if (x % 2 == 0 || x % 3 == 0)
  return 0;

 for (i = 5; i * i <= x; i += 6) {
  if (x == i * i)
   return 0;
  if (x % i == 0 || x % (i + 2) == 0)
   return 0;
 }

 return 1;
}
