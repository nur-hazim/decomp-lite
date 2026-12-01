bool is_prime_factor_count_three(long n)
{
  long divisor;
  long square;
  int count;
  
  count = 0;
  if (n > 7) {
    divisor = 2;
    do {
      while (n % divisor == 0) {
        count = count + 1;
        n = n / divisor;
      }
      divisor = divisor + 1;
      square = divisor * divisor;
    } while (square <= n);
    if (n > 1) {
      count = count + 1;
    }
    return count == 3; //fixed
  }
  return false; //fixed
}
