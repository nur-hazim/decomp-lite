unsigned long FUN_001010f9(unsigned long* param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  unsigned long edx;
  for (ecx = 0; ecx < param2; ecx++) {
    edx = param1[ecx];
    if (edx < 10) continue;
    if (edx % 2 == 0) continue;
    while (edx >= 10) {
      edx /= 10;
    }
    if (edx % 2 == 0) continue;
    eax++;
  }
  return eax;
}
