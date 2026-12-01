char* _strset(char* str, char c) {
  char* p = str;
  while (*p) {
    *p = c;
    p++;
  }
  return str;
}
