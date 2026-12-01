prime_factors_t _prime_factors(unsigned long n) {
  prime_factors_t pf;
  unsigned long n_copy, new_size, i;
  unsigned long *factors;
  if (n < 2) {
    pf.num_factors = 0;
    pf.factors = NULL;
    return pf;
  }
  factors = malloc(64 * sizeof(unsigned long));
  if (factors == NULL) {
    pf.num_factors = 0;
    pf.factors = NULL;
    return pf;
  }
  pf.num_factors = 0;
  n_copy = n;
  while (n_copy % 2 == 0) {
    factors[pf.num_factors] = 2;
    pf.num_factors++;
    n_copy /= 2;
  }
  i = 3;
  while (i * i <= n_copy) {
    if (n_copy % i == 0) {
      factors[pf.num_factors] = i;
      pf.num_factors++;
      n_copy /= i;
    } else {
      i += 2;
    }
  }
  if (n_copy > 1) {
    factors[pf.num_factors] = n_copy;
    pf.num_factors++;
  }
  if (pf.num_factors == 0) {
    free(factors);
    factors = NULL;
  } else {
    new_size = pf.num_factors * sizeof(unsigned long);
    unsigned long *new_factors = realloc(factors, new_size);
    if (new_factors != NULL) {
      factors = new_factors;
    }
  }
  pf.factors = factors;
  return pf;
}
