uint check_prime_factors(uint n, int *factors)
{
  int trailing_zeros = 0;
  
  factors[0] = 0;
  factors[1] = 0;
  factors[2] = 0;

  if ((n & 1) == 0) {
    if (n < 2) {
      return 1;
    }
    while ((n & 1) == 0) {
      trailing_zeros++;
      n >>= 1;
    }
    if (n == 1) {
      factors[0] = trailing_zeros;
      return 0;
    }
    factors[0] = trailing_zeros;
  }
  else {
    if ((n % 3 != 0) && (n % 5 != 0)) {
      return 1;
    }
    if (n < 2) {
      return 1;
    }
  }

  while (n > 1 && (n % 3 == 0)) {
    factors[1]++;
    n /= 3;
  }

  while (n > 1 && (n % 5 == 0)) {
    factors[2]++;
    n /= 5;
  }

  return (n != 1);
} //fixed
