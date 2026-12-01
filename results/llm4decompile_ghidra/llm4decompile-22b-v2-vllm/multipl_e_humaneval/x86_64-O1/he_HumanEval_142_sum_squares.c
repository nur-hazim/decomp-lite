size_t
FUN_001010f9 (size_t *ptr, size_t size)
{
  size_t i, res = 0;

  for (i = 0; i < size; i++)
    {
      size_t tmp = ptr[i];
      if (i % 5 == 0)
 tmp *= tmp;
      else if (i % 4 == 0)
 tmp *= tmp * tmp;
      res += tmp;
    }

  return res;
}
