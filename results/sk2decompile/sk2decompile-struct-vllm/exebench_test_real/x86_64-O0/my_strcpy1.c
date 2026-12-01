char* FUN_001010f9(char* param1, const char* param2) {
  int i;
  for (i = 0; param2[i] != '\0'; i++) {
    param1[i] = param2[i];
  }
  param1[i] = '\0';
  return param1;
}
