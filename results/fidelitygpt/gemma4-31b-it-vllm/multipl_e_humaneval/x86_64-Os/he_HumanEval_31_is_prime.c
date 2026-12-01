bool is_prime(unsigned long n)
{
  long i;

  if (n <= 3) {
    return n > 1;
  }
  if ((n & 1) != 0) {
    i = 5;
    while (true) {
      if (i * i > n) {
        return true;
      }
      if ((n % i == 0) || (n % (i + 2) == 0)) {
        break;
      }
      i = i + 6;
    }
  }
  return false;
} //fixed
