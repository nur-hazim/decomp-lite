prime_factors_t _prime_factors(unsigned long n) {
  prime_factors_t factors;
  unsigned long *factors_array;
  unsigned long new_size;
  unsigned long i;
  if (n < 2) {
    factors.size = 0;
    factors.factors = NULL;
    return factors;
  }
  factors_array = malloc(64 * sizeof(unsigned long));
  if (factors_array == NULL) {
    factors.size = 0;
    factors.factors = NULL;
    return factors;
  }
  factors.size = 0;
  while (n % 2 == 0) {
    factors_array[factors.size++] = 2;
    n /= 2;
  }
  i = 3;
  while (i * i <= n) {
    if (n % i == 0) {
      factors_array[factors.size++] = i;
      n /= i;
    } else {
      i += 2;
    }
  }
  if (n > 1) {
    factors_array[factors.size++] = n;
  }
  if (factors.size == 0) {
    free(factors_array);
    factors_array = NULL;
  } else {
    new_size = factors.size * sizeof(unsigned long);
    unsigned long *new_factors_array = realloc(factors_array, new_size);
    if (new_factors_array != NULL) {
      factors_array = new_factors_array;
    }
  }
  factors.factors = factors_array;
  return factors;
}
