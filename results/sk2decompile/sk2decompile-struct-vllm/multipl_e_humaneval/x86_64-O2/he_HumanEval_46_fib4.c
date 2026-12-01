unsigned long FUN_00101100(unsigned long param1) {
  unsigned long eax = 0;
  unsigned long ebx = 0;
  unsigned long ecx = 0;
  unsigned long edx = 2;
  unsigned long esi = 0;
  unsigned long edi = 0;
  if (param1 > 1) {
    if (param1 == 2) {
      eax = 2;
    } else {
      for (edi = 4; edi <= param1; edi++) {
        eax = ebx + ecx + edx + esi;
        ebx = ecx;
        ecx = edx;
        edx = esi;
        esi = eax;
      }
    }
  }
  return eax;
}
