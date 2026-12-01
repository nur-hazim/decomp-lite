uint32_t *encrypt_block(uint32_t *data_in, uint32_t *data_out)
{
  uint32_t key = DAT_00102000; //fixed
  
  data_out[0] = data_in[0];
  data_out[1] = data_in[1] ^ key; //fixed
  data_out[2] = data_in[2] ^ key; //fixed
  data_out[3] = data_in[3] ^ key; //fixed
  return data_out;
} //fixed
