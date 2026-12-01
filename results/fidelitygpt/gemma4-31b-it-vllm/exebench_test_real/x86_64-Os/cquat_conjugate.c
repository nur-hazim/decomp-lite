void encrypt_block(uint64_t *output, uint64_t *input)
{
  uint64_t key = DAT_00102000;

  output[0] = input[0] ^ key;
  output[1] = input[1] ^ key;
  output[2] = input[2] ^ key;
  output[3] = input[3];
} //fixed
