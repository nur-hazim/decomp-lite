unsigned long FUN_001010f9(unsigned long *param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 0; ecx < param2; ecx += 2) {
    unsigned long edx = param1[ecx];
    if (edx & 1) {
      eax += edx;
    }
  }
  return eax;
}
