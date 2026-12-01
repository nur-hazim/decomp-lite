void encrypt_data(uint64_t *input, uint64_t *output)
{
  output[0] = input[1];
  output[1] = input[0] ^ 0x0010200400102000;
} //fixed
