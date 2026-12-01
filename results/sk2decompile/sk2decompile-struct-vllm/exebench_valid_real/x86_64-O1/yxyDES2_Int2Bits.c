void _int2bin(int num, unsigned char *bin) {
  int i;
  unsigned int tmp;
  for (i = 0; i < 4; i++) {
    tmp = num << i;
    tmp >>= 31;
    bin[i] = tmp & 0x01;
  }
}
