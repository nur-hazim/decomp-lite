void swap_and_xor_values(uint64_t *src, uint64_t *dest)
{
  dest[0] = src[1];
  dest[1] = src[0] ^ 0x00102000;
} //fixed
