ulong is_prime(ulong n)
{
  ulong i;
  
  if (n <= 1) {
    return 0;
  }
  if (n < 4) {
    return 1;
  }
  if (n % 2 == 0) {
    return 0;
  }
  for (i = 3; i * i <= n; i = i + 2) {
    if (n % i == 0) {
      return 0;
    }
  }
  return 1;
} //fixed
