factor_t _factor(unsigned long n) {
  unsigned long *factors;
  int num_factors;
  int i;
  factor_t ret;
  if (n < 2) {
    ret.num_factors = 0;
    ret.factors = NULL;
    return ret;
  }
  factors = malloc(32 * sizeof(unsigned long));
  if (factors == NULL) {
    ret.num_factors = 0;
    ret.factors = NULL;
    return ret;
  }
  num_factors = 0;
  while (n % 2 == 0) {
    factors[num_factors++] = 2;
    n /= 2;
  }
  if (n >= 18) {
    i = 3;
    while (i * i - n < 1) {
      if (n % i == 0) {
        factors[num_factors++] = i;
        n /= i;
      } else {
        i += 2;
      }
    }
    if (n > 1) {
      factors[num_factors++] = n;
    }
  } else if (n > 3) {
    factors[num_factors++] = n;
  }
  if (num_factors == 0) {
    free(factors);
    ret.num_factors = 0;
    ret.factors = NULL;
    return ret;
  }
  factors = realloc(factors, num_factors * sizeof(unsigned long));
  if (factors == NULL) {
    ret.num_factors = num_factors;
    ret.factors = factors;
    return ret;
  }
  ret.num_factors = num_factors;
  ret.factors = factors;
  return ret;
}
