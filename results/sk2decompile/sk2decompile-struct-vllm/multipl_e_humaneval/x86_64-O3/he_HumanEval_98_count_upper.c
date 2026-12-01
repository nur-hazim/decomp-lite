unsigned long FUN_00101120(unsigned char *param1) {
  unsigned long eax = 0;
  unsigned long edx;
  unsigned long ecx;
  if (param1 == NULL) return 0;
  edx = strlen((char *)param1);
  for (ecx = 0; ecx < edx; ecx += 2) {
    if (param1[ecx] >= 'A' && param1[ecx] <= 'J') {
      eax++;
      if (param1[ecx] == 'J') eax--;
    }
  }
  return eax;
}
