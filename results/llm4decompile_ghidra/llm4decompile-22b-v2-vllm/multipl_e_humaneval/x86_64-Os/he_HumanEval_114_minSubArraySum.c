uint64_t
find_minimum (uint64_t *values, uint64_t len)
{
  uint64_t i;
  uint64_t min = 0;

  if (len > 0)
    min = values[0];

  for (i = 1; i < len; i++)
    {
      uint64_t cur = values[i];


      if (min > 0)
        cur += min;

      if (cur < min)
        min = cur;
    }

  return min;
}
