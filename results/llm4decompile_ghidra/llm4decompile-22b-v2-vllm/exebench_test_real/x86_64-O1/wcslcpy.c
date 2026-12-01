void
FUN_001010f9(uint8_t *dst, const uint8_t *src, size_t n)
{
 size_t i;

 for (i = 0; i < n - 1 && src[i]; i++)
  dst[i] = src[i];
 dst[i] = 0;

 for (; src[i]; i++)
  ;
}
