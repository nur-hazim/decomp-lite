struct factorial_t factorial(long n)
{
 struct factorial_t f;

 f.size = 0;
 f.data = NULL;

 if (n <= 0)
  return f;

 f.size = n;
 f.data = malloc(n * sizeof(long));
 if (f.data == NULL) {
  f.size = 0;
  return f;
 }

 long i, j;
 for (i = 1; i <= n; i++) {
  if (i % 2 == 0) {
   long res = 1;
   for (j = 1; j <= i; j++)
    res *= j;
   f.data[i - 1] = res;
  } else
   f.data[i - 1] = (i * (i + 1)) / 2;
 }

 return f;
}
