long long FUN_001010f9(long long param1) {
  long long eax = 0;
  long long ecx;
  long long edx;
  for (ecx = 0; ecx < param1; ecx++) {
    if (ecx % 11 == 0 || ecx == ecx / 13 * 13) {
      edx = ecx;
      while (edx > 0) {
        if (edx % 10 == 7) {
          eax++;
        }
        edx /= 10;
      }
    }
  }
  return eax;
}
