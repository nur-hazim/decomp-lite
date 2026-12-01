long FUN_001010f9(long param1) {
  long eax = 0;
  long ebx = 1;
  long ecx = 1;
  long edx;
  for (edx = 2; edx <= param1; edx++) {
    ecx = eax + ebx;
    eax = ebx;
    ebx = ecx;
  }
  return ecx;
}
