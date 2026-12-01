bool is_three_prime_factors(long n)
{
  int count = 0;
  long divisor = 2;
  bool result = false;

  if (n > 7) {
    while (divisor * divisor <= n) {
      while (n % divisor == 0) {
        count++;
        n /= divisor;
      }
      divisor++;
    }
    if (n > 1) {
      count++;
    }
    result = (count == 3);
  }
  return result;
} //fixed
