struct prime_factor_t factorize(long n)
{
 struct prime_factor_t pf;
 long *factors;
 long max_factors = 32;
 long factor_count = 0;
 long factor = 2;


 if (n <= 1) {
  pf.factors = NULL;
  pf.factor_count = 0;
  return pf;
 }

 factors = malloc(max_factors * sizeof(long));
 if (factors == NULL) {
  pf.factors = NULL;
  pf.factor_count = 0;
  return pf;
 }


 while (n % 2 == 0) {
  factors[factor_count++] = 2;
  n /= 2;
 }


 for (factor = 3; factor * factor <= n; factor += 2) {
  while (n % factor == 0) {
   factors[factor_count++] = factor;
   n /= factor;
  }
 }


 if (n > 1)
  factors[factor_count++] = n;


 if (factor_count > 0) {
  long *new_factors;

  new_factors = realloc(factors, factor_count * sizeof(long));
  if (new_factors != NULL)
   factors = new_factors;
 } else {
  free(factors);
  factors = NULL;
 }

 pf.factors = factors;
 pf.factor_count = factor_count;
 return pf;
}
