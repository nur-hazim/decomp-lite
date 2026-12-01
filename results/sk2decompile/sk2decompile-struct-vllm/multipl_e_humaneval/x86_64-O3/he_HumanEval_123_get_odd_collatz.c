collatz_t _collatz(unsigned long n) {
  collatz_t c;
  unsigned long i;
  unsigned long j;
  unsigned long k;
  c.sequence = malloc(16 * sizeof(unsigned long));
  c.length = 0;
  c.capacity = 16;
  if (n == 1) {
    c.sequence[0] = 1;
    c.length = 1;
    return c;
  }
  j = 0;
  while (n != 1) {
    while (n % 2 == 0) {
      n /= 2;
    }
    while (n % 2 == 1) {
      if (j == c.capacity) {
        c.capacity *= 2;
        c.sequence = realloc(c.sequence, c.capacity * sizeof(unsigned long));
      }
      c.sequence[j] = n;
      j++;
      n = (n * 3) + 1;
    }
    n /= 2;
  }
  j++;
  if (j == c.capacity) {
    c.sequence = realloc(c.sequence, j * sizeof(unsigned long));
  }
  c.sequence[j - 1] = 1;
  c.length = j;
  for (i = 1; i < c.length; i++) {
    k = i;
    while (k > 0 && c.sequence[k - 1] > c.sequence[k]) {
      unsigned long tmp = c.sequence[k];
      c.sequence[k] = c.sequence[k - 1];
      c.sequence[k - 1] = tmp;
      k--;
    }
  }
  return c;
}
