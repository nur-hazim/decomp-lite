void encrypt_data(ulong *dest, ulong *src)
{
  dest[0] = src[0] ^ 0x12345678; //fixed
  dest[1] = src[1] ^ 0x12345678; //fixed
  dest[2] = src[2] ^ 0x12345678; //fixed
  dest[3] = src[3]; //fixed
} //fixed
