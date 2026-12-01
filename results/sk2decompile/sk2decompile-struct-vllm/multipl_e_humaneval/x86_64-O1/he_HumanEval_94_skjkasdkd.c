int _sieve(unsigned long *sieve, unsigned long sieve_size) {
  int sum = 0;
  unsigned long max = 0xffffffff;
  unsigned long i;
  int j;
  for (i = 0; i < sieve_size; i++) {
    unsigned long n = sieve[i];
    if (n < 2) {
      continue;
    }
    if (n == 2 || n == 3) {
      if (max == 0xffffffff || n > max) {
        max = n;
      }
      continue;
    }
    if (n % 2 == 0) {
      continue;
    }
    if (n % 3 == 0) {
      continue;
    }
    if (n < 25) {
      if (max == 0xffffffff || n > max) {
        max = n;
      }
      continue;
    }
    if (n % 5 == 0) {
      continue;
    }
    if (n % 7 == 0) {
      continue;
    }
    for (j = 5;; j += 2) {
      unsigned long j2 = j * j;
      if (j2 - n == 0) {
        break;
      }
      if (j2 < n) {
        break;
      }
      if (n % j == 0) {
        break;
      }
    }
    if (j % 2 == 0) {
      continue;
    }
    if (max == 0xffffffff || n > max) {
      max = n;
    }
  }
  unsigned long m = max;
  while (m > 0) {
    sum += m % 10;
    m /= 10;
  }
  return sum;
}
