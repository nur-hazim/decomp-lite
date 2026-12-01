void _find_next_prime(int *sieve, int max, int *prime) {
  int i;
  for (i = *prime; i <= max; i++) {
    if (sieve[i]) {
      *prime = i;
      return;
    }
  }
}
