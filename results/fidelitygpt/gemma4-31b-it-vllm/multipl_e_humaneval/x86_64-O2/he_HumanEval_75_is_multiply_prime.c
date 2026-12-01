bool is_prime_cube(long n)
{
  int exponent = 0;
  long divisor = 2;
  bool result = false;

  if (n > 7) {
    do {
      while (n % divisor == 0) {
        exponent++;
        n = n / divisor;
      }
      divisor++;
    } while (divisor * divisor <= n);
    
    result = (exponent + (n > 1 ? 1 : 0) == 3); //fixed
  }
  return result;
} //fixed
