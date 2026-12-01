unsigned long FUN_00101100(long* param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long ecx;
  for (ecx = 0; ecx < param2; ecx++) {
    if (param1[ecx] > 0) {
      eax++;
    } else if (param1[ecx] < 0) {
      unsigned long edx = 0;
      unsigned long ebx = -param1[ecx];
      unsigned long ebp;
      for (ebp = ebx; ebp >= 10; ebp /= 10) {
        edx += ebp % 10;
      }
      if (ebx >= 10 && param1[ecx] != -9) {
        ebx /= 10;
        for (ebp = ebx; ebp >= 100; ebp /= 10) {
          edx += ebp % 10;
        }
      }
      if (edx > ebx * 2) {
        eax++;
      }
    }
  }
  return eax;
}
