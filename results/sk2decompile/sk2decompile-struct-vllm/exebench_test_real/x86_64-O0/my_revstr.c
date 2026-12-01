char* FUN_001010f9(char* str) {
  int len, i;
  char tmp;
  for (len = 0; str[len] != '\0'; len++)
    ;
  for (i = 0; i < len / 2; i++) {
    tmp = str[i];
    str[i] = str[len - i - 1];
    str[len - i - 1] = tmp;
  }
  return str;
}
