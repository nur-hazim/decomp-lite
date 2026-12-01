uint32_t *encrypt_block(uint32_t *source, uint32_t *destination)
{
  uint32_t key;
  
  key = DAT_00102000; //fixed
  destination[0] = source[0]; //fixed
  destination[1] = source[1] ^ key; //fixed
  destination[2] = source[2] ^ key; //fixed
  destination[3] = source[3] ^ key; //fixed
  return destination;
} //fixed
