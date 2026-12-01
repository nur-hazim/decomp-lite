void* copy_and_xor_data(uint64_t *src, uint64_t *dest)
{
  dest[0] = src[0];
  dest[1] = src[1] ^ DAT_00102000; //fixed
  dest[2] = src[2] ^ DAT_00102000; //fixed
  dest[3] = src[3] ^ DAT_00102000; //fixed
  return dest;
}
