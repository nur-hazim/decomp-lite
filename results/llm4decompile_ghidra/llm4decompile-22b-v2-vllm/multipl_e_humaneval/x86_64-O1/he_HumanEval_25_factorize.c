struct prime_factor_set factorise(long n)
{
  struct prime_factor_set pfs;
  pfs.count = 0;
  pfs.factors = NULL;

  if (n <= 1)
    return pfs;

  long alloc_size = 64;
  pfs.factors = malloc(alloc_size * sizeof(long));
  if (pfs.factors == NULL)
    return pfs;

  while (n % 2 == 0)
  {
    pfs.factors[pfs.count++] = 2;
    n /= 2;
  }

  for (long i = 3; i * i <= n; i += 2)
  {
    while (n % i == 0)
    {
      pfs.factors[pfs.count++] = i;
      n /= i;
    }
  }

  if (n > 1)
    pfs.factors[pfs.count++] = n;

  if (pfs.count == 0)
  {
    free(pfs.factors);
    pfs.factors = NULL;
  }
  else
  {
    long *new_ptr = realloc(pfs.factors, pfs.count * sizeof(long));
    if (new_ptr != NULL)
      pfs.factors = new_ptr;
  }

  return pfs;
}
