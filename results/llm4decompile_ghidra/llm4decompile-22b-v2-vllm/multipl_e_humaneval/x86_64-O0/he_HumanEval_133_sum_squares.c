unsigned long long
sum_squares (double *samples, unsigned long long n)
{
  unsigned long long i, sum = 0;

  for (i = 0; i < n; i++)
    sum += (long long) ceil (samples[i]) * (long long) ceil (samples[i]);

  return sum;
}
