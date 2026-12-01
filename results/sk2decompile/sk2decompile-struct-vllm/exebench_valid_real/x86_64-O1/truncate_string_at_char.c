char* FUN_0010112e(char* str, char c) {
  char* ret = str;
  while (*str != '\0') {
    if (*str == c) {
      *str = '\0';
    }
    str++;
  }
  return ret;
}
