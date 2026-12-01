undefined8 FUN_001010f9(ulong *dest, ulong *src)
{
  dest[0] = src[0] ^ 0x8000000000000000;
  dest[1] = src[1]; //fixed
  return 1;
}
