size_t
FUN_00101100 (size_t *ptr, size_t size)
{
  size_t i, res = 0;

  for (i = 0; i < size; i++)
    {
      size_t num = ptr[i];

      if (i % 5 == 0)
 num *= num;
      else if (i % 4 == 0)
 num *= num * num;

      res += num;
    }

  return res;
}
