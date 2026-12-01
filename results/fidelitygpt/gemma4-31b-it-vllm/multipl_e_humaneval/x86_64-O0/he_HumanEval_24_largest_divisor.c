long get_largest_divisor(long n)
{
  if (n < 2) {
    return 0;
  }
  
  for (long i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      return n / i;
    }
  }
  
  return 1;
} //fixed
