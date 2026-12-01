char* FUN_00101160(char* param1, char param2) {
  char* ret = param1;
  char c;
  while ((c = *param1) != '\0') {
    if (c == param2) {
      *param1 = '\0';
    }
    param1++;
  }
  return ret;
}
