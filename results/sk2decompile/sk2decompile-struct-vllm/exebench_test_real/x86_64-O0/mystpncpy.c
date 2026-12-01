char* FUN_0010116e(char* param1, char* param2, int param3) {
  int i = 0;
  char* src = param2;
  char* dst = param1;
  while (i < param3) {
    if (*src == '\0') {
      break;
    }
    *dst = *src;
    i++;
    src++;
    dst++;
  }
  *dst = '\0';
  return dst;
}
