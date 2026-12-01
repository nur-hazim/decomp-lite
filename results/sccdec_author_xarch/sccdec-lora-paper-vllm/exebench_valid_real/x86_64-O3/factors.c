 int
primeFactors(int n, int *factors)
{
  int i, j;
  for (i = 0; n > 1; i++) {
    for (j = 2; j <= n; j++) {
      if (n % j == 0) {
        factors[i] = j;
        n /= j;
        break;
      }
    }
  }
  return i;
}
