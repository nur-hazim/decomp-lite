void
FUN_00101160(uint8_t src, uint8_t *dst)
{
 int i;

 for (i = 0; i < 8; i++) {
  dst[i] = (src & 0x80) >> 7;
  src <<= 1;
 }
}
