struct prime_factor_t prime_factor(long n)
{
 struct prime_factor_t pf;
 long *tmp;

 if (n < 2) {
  pf.n = 0;
  pf.factors = NULL;
  return pf;
 }

 pf.factors = malloc(sizeof(long) * 64);
 if (pf.factors == NULL) {
  pf.n = 0;
  pf.factors = NULL;
  return pf;
 }

 pf.n = 0;
 while (n % 2 == 0) {
  pf.factors[pf.n] = 2;
  pf.n++;
  n /= 2;
 }

 for (long i = 3; i * i <= n; i += 2) {
  while (n % i == 0) {
   pf.factors[pf.n] = i;
   pf.n++;
   n /= i;
  }
 }

 if (n > 1) {
  pf.factors[pf.n] = n;
  pf.n++;
 }

 if (pf.n == 0) {
  free(pf.factors);
  pf.factors = NULL;
  return pf;
 }

 tmp = realloc(pf.factors, sizeof(long) * pf.n);
 if (tmp != NULL)
  pf.factors = tmp;

 return pf;
}
