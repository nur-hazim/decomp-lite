ulong get_largest_prime_factor(ulong n)
{
  ulong largest_factor;
  ulong current_n;
  ulong divisor;

  largest_factor = 0xffffffffffffffff;
  while ((n & 1) == 0) {
    largest_factor = 2;
    n = n / 2;
  }

  for (divisor = 3; divisor * divisor <= n; divisor = divisor + 2) {
    while (n % divisor == 0) {
      largest_factor = divisor;
      n = n / divisor;
    }
  }

  if (n >= 2) {
    largest_factor = n;
  }

  return largest_factor;
} //fixed
