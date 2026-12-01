unsigned long FUN_001010f9(double* param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  double st;
  unsigned long eax_1;
  for (ecx = 0; ecx < param2; ecx++) {
    st = param1[ecx];
    if (st >= 0.0) {
      eax_1 = (unsigned long)st;
      if (eax_1 == st) {
        if (eax_1 % 2 != 0) {
          eax += eax_1 * eax_1;
        }
      }
    }
  }
  return eax;
}
