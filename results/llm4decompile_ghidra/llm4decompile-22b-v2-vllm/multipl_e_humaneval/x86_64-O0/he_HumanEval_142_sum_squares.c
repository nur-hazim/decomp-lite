unsigned long long int
sum_of_squares (unsigned long long int *a, unsigned long long int n)
{
  unsigned long long int i, sum = 0;

  for (i = 0; i < n; i++)
    {
      if (i % 3 == 0)
 sum += a[i] * a[i];
      else if (i % 4 == 0)
 sum += a[i] * a[i] * a[i];
      else
 sum += a[i];
    }

  return sum;
}
