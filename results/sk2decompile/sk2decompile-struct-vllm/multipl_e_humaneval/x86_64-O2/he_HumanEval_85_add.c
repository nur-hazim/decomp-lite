unsigned long FUN_00101100(unsigned long* param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 1; ecx < param2; ecx += 2) {
    if ((param1[ecx] & 1) == 0) {
      eax += param1[ecx];
    }
  }
  return eax;
}
