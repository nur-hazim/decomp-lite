bool is_prime(unsigned long n)
{
  if (n <= 3) {
    return n > 1;
  }
  if ((n & 1) == 0 || n % 3 == 0) {
    return false;
  }
  if (n < 25) {
    return true;
  }
  for (long i = 5; i * i <= n; i += 6) {
    if (n % i == 0 || n % (i + 2) == 0) {
      return false;
    }
  }
  return true;
} //fixed
