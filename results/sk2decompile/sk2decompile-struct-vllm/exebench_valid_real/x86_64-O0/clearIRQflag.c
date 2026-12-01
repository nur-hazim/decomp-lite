void _set_default_data_length(unsigned char *data) {
  unsigned char data_length_high = 0x30;
  unsigned char data_length_low = 0x00;
  data[5] = data_length_high;
  data[6] = data_length_low;
}
