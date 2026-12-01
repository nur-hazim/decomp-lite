void _fpu_default_control_word(unsigned int *fpu_control_word) {
  fpu_control_word[0] = 0xC0780000;
  fpu_control_word[1] = 0x40780000;
  return;
}
