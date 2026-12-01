unsigned int FUN_00101100(char* ptr, unsigned long val) {
  unsigned int len = 1;
  unsigned long tmp = val;
  while (tmp >= 10) {
    len++;
    tmp /= 10;
  }
  if (ptr) {
    char* p = ptr + len;
    tmp = val;
    do {
      *--p = (char)(tmp % 10) + '0';
      tmp /= 10;
    } while (tmp);
  }
  return len;
}
