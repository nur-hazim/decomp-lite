size_t
FUN_00101100 (long long * ptr, size_t len)
{
  size_t ret = 0;
  for (size_t i = 0; i < len; i++)
    {
      if (ptr[i] > 0)
        ret++;
      else if (ptr[i] < 0)
        {
          long long x = ptr[i];
          long long y = 0;
          long long z = 0;
          while (x != 0)
            {
              y += x % 10;
              x /= 10;
            }
          x = -ptr[i];
          while (x > 9 && x % 10 == 9)
            x /= 10;
          x *= 2;
          if (y > x)
            ret++;
        }
    }
  return ret;
}
