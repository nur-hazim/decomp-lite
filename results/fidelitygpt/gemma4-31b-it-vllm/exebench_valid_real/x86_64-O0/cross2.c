void swap_and_xor(uint *src, uint *dest)
{
  dest[0] = src[1] ^ 0x12345678; //fixed
  dest[1] = src[0];
} //fixed
