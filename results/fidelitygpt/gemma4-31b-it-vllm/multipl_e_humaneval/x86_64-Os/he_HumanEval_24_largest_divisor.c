long get_largest_divisor(long n)
{
  long divisor = 2;
  
  if (n > 1) {
    for (; divisor * divisor <= n; divisor++) {
      if (n % divisor == 0) {
        return n / divisor;
      }
    }
    return 1;
  }
  return 0;
} //fixed
