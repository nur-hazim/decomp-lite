unsigned int FUN_001010f9(unsigned long param1) {
  unsigned int eax = 0;
  if (param1 >= 8) {
    eax = ~param1 & 1;
  }
  return eax;
}
