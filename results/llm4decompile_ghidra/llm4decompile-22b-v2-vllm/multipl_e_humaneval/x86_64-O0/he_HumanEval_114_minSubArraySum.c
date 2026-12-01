int64_t
min_int64_t (int64_t *a, size_t len)
{
  if (len == 0)
    return 0;

  int64_t min = a[0];
  int64_t tmp = a[0];

  for (size_t i = 1; i < len; i++)
    {
      if (tmp < 0)
        tmp = a[i];
      else
        tmp += a[i];

      if (tmp < min)
        min = tmp;
    }

  return min;
}
