char* FUN_00101100(char* param1, char param2) {
  int i = 0;
  char* str = param1;
  while (str[i] != '\0') {
    str[i] = param2;
    i++;
  }
  return param1;
}
