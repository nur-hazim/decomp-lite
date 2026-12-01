void
FUN_0010112c (uint32_t src, uint32_t * dst)
{
  uint32_t mask = 1;
  int i;
  for (i = 0; i < 31; i++)
    {
      dst[i] = src & mask;
      mask <<= 1;
    }
}
