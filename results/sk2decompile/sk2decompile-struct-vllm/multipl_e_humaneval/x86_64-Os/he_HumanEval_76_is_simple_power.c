unsigned long FUN_001010f9(long param1, long param2, unsigned long param3) {
  unsigned long eax = 1;
  eax += (param3 >> 8);
  if (param1 == 1) {
    return eax;
  }
  if (param2 == 0) {
    eax += (eax >> 8);
    if (param1 == 0) {
      return eax;
    }
    return 0;
  }
  if (param2 == 1) {
    return eax;
  }
  if (param2 == -1) {
    eax += (eax >> 8);
    if (param1 == -1) {
      return eax;
    }
    return 0;
  }
  while (param1 != 1) {
    if (param1 % param2 != 0) {
      return 0;
    }
    param1 /= param2;
  }
  return eax;
}
