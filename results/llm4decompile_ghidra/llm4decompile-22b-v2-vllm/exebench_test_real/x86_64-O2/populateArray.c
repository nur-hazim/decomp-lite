void __attribute__ ((noinline))
simd_set_epi16 (simd_int16_t * in, int val)
{
  int i;
  for (i = 0; i < 16; i++)
    in->s16[i] = val;
}
