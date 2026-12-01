unsigned long FUN_001010f9(unsigned long *param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 0; ecx != param2; ++ecx) {
    unsigned long eax_1 = param1[ecx];
    if (ecx % 3 == 0) {
      eax_1 *= eax_1;
    } else if (ecx % 3 == 0) {
      eax_1 *= eax_1;
      eax_1 *= eax_1;
    }
    eax += eax_1;
  }
  return eax;
}
