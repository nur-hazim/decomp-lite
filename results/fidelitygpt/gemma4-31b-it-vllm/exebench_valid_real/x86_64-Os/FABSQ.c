undefined8 copy_structure(ulong *dest, ulong *src)
{
  dest[0] = src[0] & 0x7fffffffffffffff;
  dest[1] = src[1]; //fixed
  return 1;
}
