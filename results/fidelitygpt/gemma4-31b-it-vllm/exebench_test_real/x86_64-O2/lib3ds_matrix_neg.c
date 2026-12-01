void encrypt_data(uint *data)
{
  uint key;
  int i;

  key = DAT_00102000;
  for (i = 0; i < 16; i += 4) {
    data[i] = data[i] ^ key;
    data[i + 1] = data[i + 1] ^ key;
    data[i + 2] = data[i + 2] ^ key;
    data[i + 3] = data[i + 3] ^ key;
  }
} //fixed
