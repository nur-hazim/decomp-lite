char* FUN_001010f9(char* param1, const char* param2) {
  int i = -1;
  while (1) {
    i++;
    if (param2[i] == '\0') {
      param1[i] = '\0';
      return param1;
    }
    param1[i] = param2[i];
  }
}
