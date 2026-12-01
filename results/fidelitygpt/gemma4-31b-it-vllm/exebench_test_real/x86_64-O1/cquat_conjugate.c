void encrypt_block(ulong *dest, ulong *src)
{
  ulong key = DAT_00102000;
  
  dest[0] = src[0] ^ key;
  dest[1] = src[1] ^ key;
  dest[2] = src[2] ^ key;
  dest[3] = src[3];
} //fixed
