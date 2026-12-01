void
FUN_00101100(uint32_t cb, const uint8_t *src, uint8_t mask, uint8_t *dst)
{
 const uint8_t *src_end = src + cb;

 for (; src < src_end; src++) {
  if (*src)
   *dst |= mask;
  dst++;
 }
}
