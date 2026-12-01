void __attribute__ ((noinline))
simd_set_1 (uint32_t *a, uint32_t b)
{
  int i;
  for (i = 0; i < 16; i++)
    a[i] = b;
}
