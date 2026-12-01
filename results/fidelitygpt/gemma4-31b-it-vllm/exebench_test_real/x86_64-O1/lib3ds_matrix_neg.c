void encrypt_data(unsigned char *data)
{
  unsigned int key;
  unsigned int *current_block;
  unsigned int *block_end;
  int i;

  key = DAT_00102000;
  block_end = (unsigned int *)(data + 0x10);
  for (i = 0; i < 16; i++) {
    current_block = block_end - 4;
    do {
      *current_block = *current_block ^ key;
      current_block++;
    } while (current_block != block_end);
    block_end += 4;
  }
} //fixed
