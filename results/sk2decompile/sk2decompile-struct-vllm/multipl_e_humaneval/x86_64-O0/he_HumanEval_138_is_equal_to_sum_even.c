int FUN_001010f9(unsigned long param1) {
  int eax;
  if (param1 >= 8 && param1 % 2) {
    eax = 1;
  } else {
    eax = 0;
  }
  return eax;
}
