int FUN_001010f9(char* param1, int param2, int* param3, int* param4) {
  *param4 = *param3;
  while (*param3 < param2) {
    if (param1[*param3] == ' ' || param1[*param3] == '\n') {
      (*param3)++;
    } else {
      break;
    }
  }
  if (*param3 == param2) {
    return -1;
  }
  return 0;
}
