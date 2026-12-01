unsigned long _glp_lib_up_even(unsigned long a, unsigned long b) {
  if (a > b) {
    return 0xffffffffffffffffUL;
  }
  if (b % 2 == 0) {
    return b;
  }
  if (a < b) {
    return b - 1;
  }
  return 0xffffffffffffffffUL;
}
