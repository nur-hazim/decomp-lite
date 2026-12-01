void _to_bin(char* bin, unsigned char val) {
  bin[7] = (val & 0x01) + '0';
  bin[6] = (val & 0x02) ? '1' : '0';
  bin[5] = (val & 0x04) ? '1' : '0';
  bin[4] = (val & 0x08) ? '1' : '0';
  bin[3] = (val & 0x10) ? '1' : '0';
  bin[2] = (val & 0x20) ? '1' : '0';
  bin[1] = (val & 0x40) ? '1' : '0';
  bin[0] = (val & 0x80) ? '1' : '0';
}
