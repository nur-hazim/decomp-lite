unsigned long FUN_001010f9(unsigned long param1) {
  unsigned long eax = 0;
  unsigned long ecx;
  unsigned long edx;
  unsigned long ebx;
  unsigned long esi;
  unsigned long edi;
  if (param1 < 2) {
    return eax;
  }
  if (param1 == 2) {
    eax = 2;
    return eax;
  }
  if (param1 == 3) {
    eax = 2;
    return eax;
  }
  edx = 0;
  ebx = 0;
  esi = 2;
  for (ecx = 4; ecx <= param1; ecx++) {
    edi = eax;
    eax = edx + ebx + esi + edi;
    edx = ebx;
    ebx = esi;
    esi = edi;
  }
  return eax;
}
