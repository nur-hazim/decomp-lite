ulong get_largest_divisor(ulong n)
{
  ulong divisor;

  if (n <= 1) {
    return 0;
  }
  if (n < 4) {
    return 1;
  }
  if ((n & 1) == 0) {
    divisor = 2;
  }
  else {
    divisor = 2;
    do {
      divisor = divisor + 1;
      if (divisor * divisor > n) {
        return n & 1;
      }
    } while (n % divisor != 0);
  }
  return n / divisor;
} //fixed
