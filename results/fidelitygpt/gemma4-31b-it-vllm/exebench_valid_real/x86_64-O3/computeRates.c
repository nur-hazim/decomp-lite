void swap_and_xor_values(ulong *src, ulong *dest)
{
  dest[0] = src[1] ^ _DAT_00102000;
  dest[1] = src[0];
} //fixed
