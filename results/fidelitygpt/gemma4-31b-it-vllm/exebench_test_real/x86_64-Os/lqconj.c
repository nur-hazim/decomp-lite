uint64_t *encrypt_data(uint64_t *src, uint64_t *dest)
{
  uint64_t key = DAT_00102000; //fixed
  
  dest[0] = src[0];
  dest[1] = src[1] ^ key; //fixed
  dest[2] = src[2] ^ key; //fixed
  dest[3] = src[3] ^ key; //fixed
  
  return dest;
} //fixed
