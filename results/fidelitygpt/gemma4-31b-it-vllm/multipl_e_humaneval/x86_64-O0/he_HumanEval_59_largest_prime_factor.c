ulong get_largest_prime_factor(ulong n)
{
  ulong largest_factor;
  ulong current_n;
  ulong i;

  largest_factor = 0;
  current_n = n;

  while ((current_n & 1) == 0) {
    largest_factor = 2;
    current_n /= 2;
  }

  for (i = 3; i * i <= current_n; i += 2) {
    while (current_n % i == 0) {
      largest_factor = i;
      current_n /= i;
    }
  }

  if (current_n > 1) {
    largest_factor = current_n;
  }

  return largest_factor;
} //fixed
