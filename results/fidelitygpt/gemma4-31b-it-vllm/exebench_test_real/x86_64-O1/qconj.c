uint32_t *copy_and_xor_data(uint32_t *src, uint32_t *dest)
{
  uint32_t key = DAT_00102000;

  dest[0] = src[0];
  dest[1] = src[1] ^ key;
  dest[2] = src[2] ^ key;
  dest[3] = src[3] ^ key;
  return dest;
} //fixed
