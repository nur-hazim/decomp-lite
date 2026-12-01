ulong get_largest_prime_factor(ulong n)
{
  ulong largest_factor;
  ulong divisor;
  
  if ((n & 1) == 0) {
    do {
      largest_factor = n; //fixed
      n = n / 2;
    } while ((largest_factor & 2) == 0);
    largest_factor = 2;
  }
  else {
    largest_factor = 1; //fixed
  }
  divisor = 3;
  if (n > 8) {
    do {
      while (n % divisor == 0) { //fixed
        largest_factor = divisor;
        n = n / divisor;
      }
      divisor = divisor + 2;
    } while (divisor * divisor <= n); //fixed
  }
  if (n < 2) {
    n = largest_factor;
  }
  return n;
}
