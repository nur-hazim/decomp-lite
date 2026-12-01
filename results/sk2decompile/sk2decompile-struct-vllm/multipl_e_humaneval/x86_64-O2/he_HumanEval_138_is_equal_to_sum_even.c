unsigned int FUN_00101100(unsigned long param1) {
  unsigned int eax;
  eax = ~param1 & 1;
  if (param1 < 8) {
    eax = 0;
  }
  return eax;
}
