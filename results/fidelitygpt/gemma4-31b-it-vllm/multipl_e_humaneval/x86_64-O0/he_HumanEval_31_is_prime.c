bool is_prime(unsigned long n)
{
  if (n < 2) {
    return false;
  }
  if (n < 4) {
    return true;
  }
  if ((n & 1) == 0 || n % 3 == 0) {
    return false;
  }
  for (long i = 5; i * i <= (long)n; i = i + 6) {
    if (n % i == 0 || n % (i + 2) == 0) {
      return false;
    }
  }
  return true;
} //fixed
