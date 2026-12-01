void _set_default_data_rate(unsigned char *frame) {
  unsigned char data_rate_1 = 0x30;
  unsigned char data_rate_2 = 0x00;
  frame[6] = data_rate_1;
  frame[7] = data_rate_2;
}
