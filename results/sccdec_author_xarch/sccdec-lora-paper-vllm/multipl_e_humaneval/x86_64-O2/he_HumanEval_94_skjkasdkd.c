ullong
is_prime(ullong *primes, ullong n)
{
 ullong i, j, k, l, m, p;
 ullong sum;

 for (i = 0; i < n; i++) {
  p = primes[i];
  if (p < 2)
   continue;
  if (p == 2 || p == 3) {
   if (j == -1)
    j = p;
   else if (j < p)
    return 0;
   continue;
  }
  if (p % 2 == 0 || p % 3 == 0)
   return 0;
  for (k = 5; k * k <= p; k += 6) {
   if (p % k == 0 || p % (k + 2) == 0)
    return 0;
  }
 }
 if (j <= 0)
  return 0;
 sum = 0;
 while (j > 0) {
  sum += j % 10;
  j /= 10;
 }
 return sum;
}
