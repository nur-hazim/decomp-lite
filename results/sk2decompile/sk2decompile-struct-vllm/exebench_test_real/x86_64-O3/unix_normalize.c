char* FUN_00101100(char* param1, char* param2, char* param3) {
  char* local0 = param1;
  int i;
  for (i = 0; i < 8; i++) {
    if (param2[i] > ' ') {
      *param1 = param2[i];
      param1++;
    }
  }
  for (i = 0; i < 3; i++) {
    if (param3[i] > ' ') {
      *param1 = '.';
      param1++;
      *param1 = param3[i];
      param1++;
    }
  }
  *param1 = '\0';
  return local0;
}
