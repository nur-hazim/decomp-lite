unsigned long FUN_001010f9(long* param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 0; ecx < param2; ecx++) {
    if (param1[ecx] >= 1) {
      eax++;
    } else if (param1[ecx] < 0) {
      long edx = 0;
      long ebx = -param1[ecx];
      long esi = ebx;
      while (esi != 0) {
        edx += esi % 10;
        esi /= 10;
      }
      while (ebx >= 10) {
        ebx /= 10;
      }
      if (-edx + ebx * 2 > 0) {
        eax++;
      }
    }
  }
  return eax;
}
