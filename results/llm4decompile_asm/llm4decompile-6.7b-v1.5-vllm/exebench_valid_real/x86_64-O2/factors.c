int
factor(int n, int *factors)
{
 int i, j, k;

 for (i = 0, j = 2; j * j <= n; j++) {
  if (n % j == 0) {
   factors[i++] = j;
   n /= j;
   j--;
  }
 }

 if (n > 1)
  factors[i++] = n;

 return i;
}
