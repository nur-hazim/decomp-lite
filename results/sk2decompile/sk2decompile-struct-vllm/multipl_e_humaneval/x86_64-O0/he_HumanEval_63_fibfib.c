unsigned long long FUN_001010f9(unsigned long long param1) {
  unsigned long long eax;
  unsigned long long ebx;
  unsigned long long ecx;
  unsigned long long edx;
  unsigned long long esi;
  if (param1 == 0) {
    esi = 0;
  } else {
    if (param1 == 1) {
      esi = 0;
    } else {
      if (param1 == 2) {
        esi = 1;
      } else {
        eax = 0;
        ebx = 0;
        ecx = 1;
        esi = 0;
        for (edx = 3; edx <= param1; edx++) {
          esi = eax + ebx + ecx;
          eax = ebx;
          ebx = ecx;
          ecx = esi;
        }
      }
    }
  }
  return esi;
}
