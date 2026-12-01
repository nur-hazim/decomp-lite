void copy_and_xor_data(uint64_t *src, uint64_t *dest)
{
  dest[0] = src[1] ^ 0x0010200400102000; //fixed
  dest[1] = src[0]; //fixed
} //fixed
