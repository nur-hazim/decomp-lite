prime_array _primes(unsigned long max) {
  prime_array primes;
  unsigned long i;
  primes.size = max + 1;
  primes.array = malloc(primes.size * sizeof(unsigned long));
  if (primes.array != NULL) {
    for (i = 0; i < primes.size; i++) {
      if (i % 2 == 0) {
        primes.array[i] = i / 2 + 1;
      } else if (i == 1) {
        primes.array[i] = 3;
      } else {
        primes.array[i] = primes.array[i - 2] + primes.array[i - 1] + 1 +
                          (i + 1) / 2;
      }
    }
  }
  return primes;
}
