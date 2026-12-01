long* get_primes(size_t limit)
{
  unsigned char *is_prime;
  long *primes;
  long count;
  long i;
  long j;
  long k;

  if (limit < 3) {
    return 0;
  }

  is_prime = malloc(limit);
  if (is_prime == 0) {
    return 0;
  }

  memset(is_prime, 1, limit);
  is_prime[0] = 0;
  is_prime[1] = 0;

  for (i = 2; i * i < (long)limit; i = i + 1) {
    if (is_prime[i] != 0) {
      for (j = i * i; j < (long)limit; j = j + i) {
        is_prime[j] = 0;
      }
    }
  }

  count = 0;
  for (i = 2; i < (long)limit; i = i + 1) {
    if (is_prime[i] != 0) {
      count = count + 1;
    }
  }

  primes = malloc(count * sizeof(long));
  if (primes == 0 && count != 0) {
    free(is_prime);
    return 0;
  }
  else {
    k = 0;
    for (i = 2; i < (long)limit; i = i + 1) {
      if (is_prime[i] != 0) {
        primes[k] = i; //fixed
        k = k + 1;
      }
    }
    free(is_prime);
  }

  return primes; //fixed
}
