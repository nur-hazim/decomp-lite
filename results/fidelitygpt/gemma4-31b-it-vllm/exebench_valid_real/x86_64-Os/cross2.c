void swap_and_xor_values(uint *src, uint *dest)
{
  dest[0] = src[1] ^ 0x102000; //fixed
  dest[1] = src[0]; //fixed
} //fixed
