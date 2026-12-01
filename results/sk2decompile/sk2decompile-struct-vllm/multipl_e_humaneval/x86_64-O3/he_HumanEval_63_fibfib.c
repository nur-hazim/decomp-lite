unsigned long FUN_00101100(unsigned long param1) {
  unsigned long eax = 0;
  unsigned long ebx = 1;
  unsigned long ecx = 0;
  unsigned long edx = 0;
  unsigned long esi = 0;
  if (param1 > 1) {
    eax = 1;
  }
  if (param1 > 2) {
    for (esi = 3; esi <= param1; esi++) {
      eax = ebx + ecx + edx;
      ecx = edx;
      edx = ebx;
      ebx = eax;
    }
  }
  return eax;
}
