unsigned long FUN_00101100(unsigned long *param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 1; ecx < param2; ecx += 4) {
    unsigned long eax_1 = param1[ecx];
    unsigned long eax_2 = param1[ecx + 1];
    unsigned long eax_3 = param1[ecx + 2];
    unsigned long eax_4 = param1[ecx + 3];
    eax_1 &= 0x55555555;
    eax_2 &= 0x55555555;
    eax_3 &= 0x55555555;
    eax_4 &= 0x55555555;
    eax_1 |= eax_2;
    eax_3 |= eax_4;
    eax_1 &= eax_3;
    eax += eax_1;
  }
  if (ecx < param2) {
    unsigned long eax_1 = param1[ecx];
    if ((eax_1 & 1) == 0) {
      eax += eax_1;
    }
    ecx++;
  }
  if (ecx + 1 < param2) {
    unsigned long eax_1 = param1[ecx + 1];
    if ((eax_1 & 1) == 0) {
      eax += eax_1;
    }
  }
  return eax;
}
