unsigned long FUN_001010f9(long *param_1, unsigned long param_2,
                           unsigned long param_3) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 0; ecx != param_3; ecx++) {
    if (ecx == param_2) {
      break;
    }
    if (param_1[ecx] < 100) {
      if (param_1[ecx] >= 0) {
        eax += param_1[ecx];
      }
    }
  }
  return eax;
}
