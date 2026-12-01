unsigned long FUN_00101100(unsigned long *param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 0; ecx < param2; ecx += 4) {
    unsigned long eax_1 = param1[ecx];
    unsigned long eax_2 = param1[ecx + 1];
    unsigned long eax_3 = eax_1 & 0x80808080;
    unsigned long eax_4 = eax_2 & 0x80808080;
    eax_3 = (eax_3 != 0);
    eax_4 = (eax_4 != 0);
    eax_3 = eax_3 | eax_4;
    eax_1 = eax_1 & eax_3;
    eax_2 = eax_2 & eax_3;
    eax += eax_1;
    eax += eax_2;
  }
  if (ecx < param2) {
    unsigned long eax_1 = param1[ecx];
    if (eax_1 & 1) {
      eax += eax_1;
    }
    ecx += 2;
  }
  if (ecx < param2) {
    unsigned long eax_1 = param1[ecx];
    if (eax_1 & 1) {
      eax += eax_1;
    }
  }
  return eax;
}
