void int_to_char_array(unsigned char *a, unsigned char b) {
  unsigned char i;
  unsigned char mask=1;
  for (i=0; i<8; i++) {
    a[7-i] = (b & mask) ? '1' : '0';
    mask = mask << 1;
  }
}
