void _set_regs(unsigned int *regs, unsigned int val) {
  unsigned int i;
  for (i = 0; i < 16; i++) {
    regs[i] = val;
  }
}
