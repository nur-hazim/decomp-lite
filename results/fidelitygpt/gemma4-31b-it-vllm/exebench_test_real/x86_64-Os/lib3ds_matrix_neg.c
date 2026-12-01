void encrypt_data(uint32_t *data)
{
  uint32_t key;
  int i;
  int j;
  
  key = DAT_00102000;
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      data[i * 4 + j] ^= key;
    }
  }
} //fixed
