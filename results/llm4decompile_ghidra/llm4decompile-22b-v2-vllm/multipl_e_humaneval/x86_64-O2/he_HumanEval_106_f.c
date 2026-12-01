struct factorial_t factorial(long n)
{
 struct factorial_t fact = {0, 0};
 long i, j;

 if (n <= 0)
  return fact;

 fact.fact = malloc(n * sizeof(long));
 if (fact.fact == NULL)
  return fact;

 fact.size = n;
 for (i = 1; i <= n; i++) {
  if (i % 2) {
   fact.fact[i-1] = (i * (i + 1)) / 2;
  } else {
   long f = 1;
   for (j = 1; j <= i; j++)
    f *= j;
   fact.fact[i-1] = f;
  }
 }

 return fact;
}
