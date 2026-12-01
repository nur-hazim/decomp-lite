unsigned long long FUN_001010f9(unsigned long long param1) {
  unsigned long long eax;
  unsigned long long ecx;
  if (param1 == 1) {
    eax = 1;
  } else {
    eax = 18;
    for (ecx = 2; ecx < param1; ecx++) {
      eax *= 10;
    }
  }
  return eax;
}
