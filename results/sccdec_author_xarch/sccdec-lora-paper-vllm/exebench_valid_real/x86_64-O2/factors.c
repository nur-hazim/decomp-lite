
int
primeFactors(int n, int *factors)
{
  int i, j, k;
  for (i = 0, j = 0; n > 1; i++) {
    if (n % (k = primes[i]) == 0) {
      factors[j++] = k;
      n /= k;
      i--;
    }
  }
  return j;
}
