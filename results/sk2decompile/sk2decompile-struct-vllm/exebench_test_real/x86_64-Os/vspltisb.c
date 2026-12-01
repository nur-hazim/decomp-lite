void _set_key(unsigned char *key, unsigned char value) {
  int i;
  for (i = 0; i < 16; i++) {
    key[i] = value;
  }
  return;
}
