unsigned long _is_prime(unsigned long n, unsigned long prime,
                        unsigned long not_prime) {
  unsigned long i = 2;
  unsigned long square;
  if (n < 2) {
    return not_prime;
  }
  while (1) {
    square = i * i;
    if (square - n == 0) {
      return prime;
    } else if (square < n) {
      if (n % i == 0) {
        return prime;
      }
    }
    i++;
  }
}
