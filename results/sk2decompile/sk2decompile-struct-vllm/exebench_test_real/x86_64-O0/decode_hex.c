unsigned int FUN_0010116e(char *str, int len, int *valid) {
  int v = 1;
  unsigned int val = 0;
  int i;
  int c;
  for (i = 0; i < len; i++) {
    c = str[i];
    if (c >= '0' && c <= '9') {
      c -= '0';
    } else {
      c &= ~0x20;
      if (c >= 'A' && c <= 'F') {
        c -= 'A' - 10;
      } else {
        v = 0;
        break;
      }
    }
    val = (val << 4) + c;
  }
  if (valid) {
    *valid = v;
  }
  return val;
}
