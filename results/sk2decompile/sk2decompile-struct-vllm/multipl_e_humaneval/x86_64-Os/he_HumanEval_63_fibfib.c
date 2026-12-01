unsigned long FUN_001010f9(unsigned long param1) {
  unsigned long eax = 0;
  unsigned long ebx = 0;
  unsigned long ecx = 1;
  unsigned long edx;
  for (edx = 3; edx <= param1; edx++) {
    eax = ebx + ecx + ecx;
    ebx = ecx;
    ecx = eax;
  }
  return eax;
}
