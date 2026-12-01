uint32_t
FUN_001010f9 (uint32_t *a, size_t b)
{
  uint32_t c = 0;
  size_t d = 0;
  for (; d != b; d++)
    {
      uint32_t e = a[d];
      if (d % 3 == 0)
 e *= e;
      else if (d % 4 == 0)
 e *= e * e;
      c += e;
    }
  return c;
}
