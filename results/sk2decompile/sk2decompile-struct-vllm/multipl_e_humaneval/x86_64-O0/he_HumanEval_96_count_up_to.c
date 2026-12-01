primes_t _primes_sieve(long n) {
  primes_t primes;
  unsigned char *sieve;
  long i, j, k;
  long count;
  if (n < 3) {
    primes.primes = NULL;
    primes.count = 0;
    return primes;
  }
  sieve = (unsigned char *)malloc(n);
  if (sieve == NULL) {
    primes.primes = NULL;
    primes.count = 0;
    return primes;
  }
  memset(sieve, 1, n);
  sieve[0] = sieve[1] = 0;
  for (i = 2; i * i < n; i++) {
    if (sieve[i]) {
      for (j = i * i; j < n; j += i) {
        sieve[j] = 0;
      }
    }
  }
  primes.count = 0;
  for (i = 2; i < n; i++) {
    if (sieve[i]) {
      primes.count++;
    }
  }
  primes.primes = (long *)malloc(primes.count * sizeof(long));
  if (primes.primes == NULL && primes.count != 0) {
    free(sieve);
    primes.primes = NULL;
    primes.count = 0;
    return primes;
  }
  count = 0;
  for (i = 2; i < n; i++) {
    if (sieve[i]) {
      primes.primes[count] = i;
      count++;
    }
  }
  free(sieve);
  return primes;
}
