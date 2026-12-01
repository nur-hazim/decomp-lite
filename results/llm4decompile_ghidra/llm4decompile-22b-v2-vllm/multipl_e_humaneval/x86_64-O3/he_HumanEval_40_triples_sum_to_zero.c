bool
FUN_00101160 (long long * arr, size_t n)
{
  if (n < 3)
    return false;

  long long * copy = malloc (n * sizeof (long long));
  if (copy == NULL)
    return false;

  copy = __memcpy_chk (copy, arr, n * sizeof (long long), n * sizeof (long long));

  for (size_t i = 0; i < n; i++)
    {
      size_t min = i;
      for (size_t j = i + 1; j < n; j++)
        if (copy[j] < copy[min])
          min = j;

      long long tmp = copy[i];
      copy[i] = copy[min];
      copy[min] = tmp;
    }

  bool res = false;
  for (size_t i = 0; i < n - 2; i++)
    {
      size_t l = i + 1;
      size_t r = n - 1;

      while (l < r)
        {
          long long sum = copy[i] + copy[l] + copy[r];
          if (sum == 0)
            {
              res = true;
              break;
            }
          else if (sum < 0)
            l++;
          else
            r--;
        }

      if (res)
        break;
    }

  free (copy);
  return res;
}
