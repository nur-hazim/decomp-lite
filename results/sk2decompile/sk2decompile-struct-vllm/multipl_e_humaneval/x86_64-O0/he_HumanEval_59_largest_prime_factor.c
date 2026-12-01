long _max_prime_factor(long n) {
  long n_copy, max_prime, i;
  max_prime = -1;
  n_copy = n;
  while (n_copy % 2 == 0) {
    max_prime = 2;
    n_copy /= 2;
  }
  i = 3;
  while (i * i <= n_copy) {
    if (n_copy % i == 0) {
      max_prime = i;
      n_copy /= i;
    } else {
      i += 2;
    }
  }
  if (n_copy > 1) {
    max_prime = n_copy;
  }
  return max_prime;
}
