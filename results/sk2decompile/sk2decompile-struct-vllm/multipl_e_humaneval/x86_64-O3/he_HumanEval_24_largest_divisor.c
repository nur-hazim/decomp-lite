unsigned long FUN_00101100(unsigned long param1) {
  unsigned long eax = 0;
  unsigned long ecx;
  if (param1 > 1) {
    if (param1 > 3) {
      eax = param1 % 2;
      for (ecx = 2; eax != 0; ecx++) {
        if (ecx * ecx - param1 != 0 && ecx * ecx >= param1) {
          eax = 0;
        } else {
          eax = param1 % ecx;
        }
      }
    } else {
      eax = 1;
    }
  }
  return eax;
}
