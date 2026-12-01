ulong get_largest_prime_factor(ulong n)
{
  ulong largest_factor;
  ulong divisor;
  
  if ((n & 1) == 0) {
    while ((n & 1) == 0) {
      largest_factor = 2;
      n = n / 2;
    }
  }
  else {
    largest_factor = 1; //fixed
  }
  
  divisor = 3;
  if (n > 8) {
    while (divisor * divisor <= n) { //fixed
      while (n % divisor == 0) {
        largest_factor = divisor;
        n = n / divisor;
      }
      divisor = divisor + 2;
    }
  }
  
  if (n < 2) {
    n = largest_factor;
  }
  
  return n;
} //fixed
