void _find_next_prime(int *sieve, int max, int *prime) {
  int i = *prime;
  while (i <= max) {
    if (sieve[i]) {
      *prime = i;
      return;
    }
    i++;
  }
}
