prime_factors_t _prime_factors(unsigned long n) {
  prime_factors_t pf;
  unsigned long *factors;
  int i;
  int d;
  if (n < 2) {
    pf.num_factors = 0;
    pf.factors = NULL;
    return pf;
  }
  pf.factors = malloc(32 * sizeof(unsigned long));
  if (pf.factors == NULL) {
    pf.num_factors = 0;
    return pf;
  }
  pf.num_factors = 0;
  factors = pf.factors;
  if (n % 2 == 0) {
    factors[pf.num_factors++] = 2;
    n /= 2;
    while (n % 2 == 0) {
      factors[pf.num_factors++] = 2;
      n /= 2;
    }
  }
  d = 3;
  while (d * d - n < 1) {
    if (n % d == 0) {
      factors[pf.num_factors++] = d;
      n /= d;
    } else {
      d += 2;
    }
  }
  if (n > 1) {
    factors[pf.num_factors++] = n;
  }
  if (pf.num_factors == 0) {
    free(pf.factors);
    pf.factors = NULL;
    return pf;
  }
  pf.factors = realloc(pf.factors, pf.num_factors * sizeof(unsigned long));
  if (pf.factors == NULL) {
    return pf;
  }
  return pf;
}
