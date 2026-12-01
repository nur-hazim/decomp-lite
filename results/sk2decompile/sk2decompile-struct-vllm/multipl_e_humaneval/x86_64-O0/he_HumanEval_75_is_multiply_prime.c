unsigned int FUN_001010f9(long param1) {
  unsigned int eax;
  unsigned int edx;
  unsigned long ebx;
  unsigned long ecx;
  if (param1 < 8) {
    return 0;
  }
  eax = 0;
  ebx = param1;
  ecx = 2;
  while (ecx * ecx <= ebx) {
    while (ebx % ecx == 0) {
      eax++;
      ebx /= ecx;
    }
    ecx++;
  }
  if (ebx > 1) {
    eax++;
  }
  edx = (ecx * ecx) >> 8;
  if (eax == 3) {
    edx |= 0x40;
  }
  return edx;
}
