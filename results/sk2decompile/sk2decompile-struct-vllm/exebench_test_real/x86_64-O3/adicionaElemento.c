bool _set_reg(unsigned int *regs, unsigned int value, int *args) {
  int reg = args[0];
  int reg_num = args[1];
  if (reg >= 20) return false;
  regs[reg_num - 1] = value;
  return true;
}
