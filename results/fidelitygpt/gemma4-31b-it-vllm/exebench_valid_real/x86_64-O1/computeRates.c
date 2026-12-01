void swap_and_xor_values(unsigned long *src, unsigned long *dest)
{
  dest[0] = src[1] ^ 0x00102000; //fixed
  dest[1] = src[0]; //fixed
} //fixed
