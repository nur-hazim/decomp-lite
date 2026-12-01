long FUN_001010f9(long param1) {
  long eax = 0;
  long ebx = 1;
  long ecx = 0;
  long edx = 2;
  while (edx <= param1) {
    eax = ebx + ecx;
    ecx = ebx;
    ebx = eax;
    edx++;
  }
  return eax;
}
