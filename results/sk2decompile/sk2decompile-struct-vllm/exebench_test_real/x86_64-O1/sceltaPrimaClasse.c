unsigned int FUN_0010112e(unsigned int* param1, unsigned int param2) {
  unsigned int i;
  for (i = 0; i < param2; i++) {
    if (param1[i] == 0) {
      param1[i] = 1;
      return i + 1;
    }
  }
  return 0;
}
