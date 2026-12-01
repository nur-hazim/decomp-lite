void _init_key(unsigned char *key) {
  int i;
  for (i = 0; i < 16; i++) {
    key[i] = 0;
  }
  for (i = 0; i < 16; i++) {
    key[i + 16] = 0;
  }
  for (i = 0; i < 16; i++) {
    key[i + 32] = 0;
  }
  for (i = 0; i < 16; i++) {
    key[i + 48] = 0;
  }
  key[0] = 0x01;
  key[5] = 0x01;
  key[10] = 0x01;
  key[15] = 0x01;
}
