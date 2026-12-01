size_t
sum_of_primes (size_t *a, size_t len, size_t max)
{
  size_t i, total;

  total = 0;
  for (i = 0; i < max; i++)
    {
      if (i == len)
        break;
      if (a[i] >= 100 && a[i] <= 299)
        total += a[i];
    }
  return total;
}
