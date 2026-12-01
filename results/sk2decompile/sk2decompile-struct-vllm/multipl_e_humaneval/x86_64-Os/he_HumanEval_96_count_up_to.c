primes_t _primes_sieve(long n) {
  primes_t primes;
  char *sieve;
  long i, j;
  if (n < 3) {
    primes.count = 0;
    primes.primes = NULL;
    return primes;
  }
  sieve = (char *)malloc(n);
  if (sieve == NULL) {
    primes.count = 0;
    primes.primes = NULL;
    return primes;
  }
  __builtin_memset(sieve, 1, n);
  sieve[0] = sieve[1] = 0;
  for (i = 2; i * i < n; i++) {
    if (sieve[i]) {
      for (j = i * i; j < n; j += i) {
        sieve[j] = 0;
      }
    }
  }
  long count = 0;
  for (i = 2; i < n; i++) {
    if (sieve[i]) {
      count++;
    }
  }
  primes.count = count;
  primes.primes = (long *)malloc(count * sizeof(long));
  if (primes.primes == NULL && count != 0) {
    free(sieve);
    primes.count = 0;
    primes.primes = NULL;
    return primes;
  }
  count = 0;
  for (i = 2; i < n; i++) {
    if (sieve[i]) {
      primes.primes[count++] = i;
    }
  }
  free(sieve);
  return primes;
}
