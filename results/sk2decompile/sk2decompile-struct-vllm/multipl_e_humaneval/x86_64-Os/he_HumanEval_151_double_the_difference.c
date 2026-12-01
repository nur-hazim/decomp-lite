unsigned long FUN_001010f9(double* param1, unsigned long param2) {
  unsigned long result = 0;
  unsigned long i;
  for (i = 0; i != param2; i++) {
    double d = param1[i];
    unsigned long ul = (unsigned long)d;
    if (d >= 0 && ul == d && ul % 2 == 1) {
      result += ul * ul;
    }
  }
  return result;
}
