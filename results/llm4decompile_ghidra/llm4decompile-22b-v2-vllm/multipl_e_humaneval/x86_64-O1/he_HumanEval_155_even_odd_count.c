struct parity_counts
count_parity(long n)
{
 struct parity_counts c = {0, 0};

 if (n < 0)
  n = -n;

 while (n) {
  if (n % 10 & 1)
   c.odd++;
  else
   c.even++;
  n /= 10;
 }

 return c;
}
