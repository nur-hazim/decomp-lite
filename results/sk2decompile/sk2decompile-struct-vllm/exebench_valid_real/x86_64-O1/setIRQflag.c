void _set_mode_1(unsigned char *data) {
  unsigned char mode = 0x31;
  unsigned char mode_index = 0x05;
  data[mode_index] = mode;
}
