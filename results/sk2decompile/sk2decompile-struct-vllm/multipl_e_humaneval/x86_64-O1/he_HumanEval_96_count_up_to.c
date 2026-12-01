primes_t _primes_sieve(int n) {
  primes_t primes;
  unsigned char *sieve;
  int i, j, count;
  if (n < 3) {
    primes.count = 0;
    primes.primes = NULL;
    return primes;
  }
  sieve = (unsigned char *)malloc(n);
  if (sieve == NULL) {
    primes.count = 0;
    primes.primes = NULL;
    return primes;
  }
  __builtin_memset(sieve, 1, n);
  sieve[0] = sieve[1] = 0;
  for (i = 2, j = 4; j < n; i++, j = i * i) {
    if (sieve[i]) {
      for (j = i * i; j < n; j += i) sieve[j] = 0;
    }
  }
  for (i = 2, count = 0; i < n; i++) {
    if (sieve[i]) count++;
  }
  primes.count = count;
  primes.primes = (int *)malloc(count * sizeof(int));
  if (primes.primes == NULL && count != 0) {
    free(sieve);
    primes.count = 0;
    return primes;
  }
  for (i = 2, j = 0; i < n; i++) {
    if (sieve[i]) primes.primes[j++] = i;
  }
  free(sieve);
  return primes;
}
