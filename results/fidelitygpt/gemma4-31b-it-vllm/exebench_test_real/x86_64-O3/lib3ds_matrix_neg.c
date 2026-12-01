void encrypt_data(uint *data)
{
  uint key = DAT_00102000;
  
  for (int i = 0; i < 16; i++) {
    data[i] = data[i] ^ key;
  }
} //fixed
