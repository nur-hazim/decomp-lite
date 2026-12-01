unsigned long FUN_001010f9(unsigned long param1) {
  unsigned long eax = 0;
  unsigned long ebx = 0;
  unsigned long ecx = 0;
  unsigned long edx = 2;
  unsigned long esi = 0;
  unsigned long edi = 0;
  if (param1 > 1) {
    eax = 2;
    if (param1 > 2) {
      for (edi = 3; edi <= param1; edi++) {
        esi = eax + ebx + ecx + edx;
        eax = ebx;
        ebx = ecx;
        ecx = edx;
        edx = esi;
      }
    }
  }
  return esi;
}
