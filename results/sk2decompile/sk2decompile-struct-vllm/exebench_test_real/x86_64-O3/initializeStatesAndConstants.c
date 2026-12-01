void _init_crc_table(unsigned char *odd, unsigned char *even) {
  odd[0] = 0x01;
  odd[1] = 0x00;
  odd[2] = 0x00;
  odd[3] = 0x00;
  even[0] = 0x00;
  even[1] = 0x01;
}
