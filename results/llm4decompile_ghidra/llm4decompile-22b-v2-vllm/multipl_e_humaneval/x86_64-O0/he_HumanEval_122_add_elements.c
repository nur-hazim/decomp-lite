long long int
sum_of_squares (long long int *a, long long int n, long long int k)
{
  long long int i;
  long long int sum = 0;
  for (i = 0; i < k && i < n; i++)
    if (a[i] >= -100 && a[i] <= 100)
      sum += a[i];
  return sum;
}
