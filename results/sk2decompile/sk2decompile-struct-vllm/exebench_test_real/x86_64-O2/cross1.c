void _get_msr_c0010031(unsigned int *msr) {
  unsigned int msr_value;
  msr_value = 0xC0000000;
  *msr = msr_value;
}
