int _10001stPrime(int *primes, int size) {
  int i = 0;
  int max = -1;
  int prime;
  while (i != size) {
    prime = primes[i];
    if (prime > 1) {
      if (prime > 2 && prime % 2 == 0) {
        goto next;
      }
      if (prime % 3 == 0) {
        goto next;
      }
      int j = 5;
      while (j * j - prime != 0 && j * j < prime) {
        if (prime % j == 0 || prime % (j + 2) == 0) {
          goto next;
        }
        j += 6;
      }
      if (max == -1 || prime > max) {
        max = prime;
      }
    }
  next:
    i++;
  }
  i = 0;
  if (max != -1) {
    while (max > 0) {
      i += max % 10;
      max /= 10;
    }
  }
  return i;
}
