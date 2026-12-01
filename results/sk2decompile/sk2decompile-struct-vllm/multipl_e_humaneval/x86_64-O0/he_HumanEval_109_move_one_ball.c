unsigned int FUN_001010f9(unsigned long* param1, unsigned long param2) {
  unsigned int eax;
  unsigned int ecx;
  unsigned long edx;
  if (param2 == 0) {
    return 1;
  }
  ecx = 0;
  for (edx = 0; edx < param2; edx++) {
    if (param1[(edx + 1) % param2] < param1[edx]) {
      ecx++;
    }
  }
  eax = (edx >> 8);
  if (ecx < 2) {
    eax++;
  }
  return eax;
}
