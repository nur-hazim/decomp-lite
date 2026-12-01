unsigned long long FUN_001010f9(unsigned long long param1) {
  unsigned long long eax;
  unsigned long long eax_1;
  unsigned long long eax_2;
  unsigned long long eax_3;
  unsigned long long ecx;
  if (param1 == 0) {
    eax = 0;
  } else {
    if (param1 == 1) {
      eax = 0;
    } else {
      if (param1 == 2) {
        eax = 2;
      } else {
        if (param1 == 3) {
          eax = 0;
        } else {
          eax_1 = 0;
          eax_2 = 0;
          eax_3 = 2;
          eax = 0;
          ecx = 4;
          while (1) {
            unsigned long long eax_4;
            eax_4 = eax_1 + eax_2 + eax_3;
            eax_1 = eax_2;
            eax_2 = eax_3;
            eax_3 = eax;
            eax = eax + eax_4;
            ecx = ecx + 1;
            if (!(ecx <= param1)) {
              goto B001010F9;
            }
          }
        B001010F9:;
        }
      }
    }
  }
  return eax;
}
