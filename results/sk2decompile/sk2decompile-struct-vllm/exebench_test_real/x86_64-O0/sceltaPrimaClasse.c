unsigned int FUN_0010116e(unsigned int* param1, unsigned int param2) {
  unsigned int i = 0;
  do {
    if (param1[i] == 0) {
      param1[i] = 1;
      return i + 1;
    }
    i++;
  } while (i < param2);
  return 0;
}
