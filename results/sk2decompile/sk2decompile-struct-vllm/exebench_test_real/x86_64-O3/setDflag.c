void _set_mode_4_bit(unsigned char *frame_buffer) {
  unsigned char mode = 0x31;
  unsigned char mode_reg = 0x04;
  frame_buffer[mode_reg] = mode;
}
