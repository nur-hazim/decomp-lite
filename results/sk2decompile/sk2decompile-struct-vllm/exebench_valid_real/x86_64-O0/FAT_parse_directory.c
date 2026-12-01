static unsigned long FUN_001010f9(char* param1, unsigned long param2,
                                  unsigned long* param3,
                                  unsigned long* param4) {
  while (*param3 < param2 && param1[*param3] != '\\') {
    (*param3)++;
  }
  if (*param3 == param2) {
    return 0;
  }
  (*param3)++;
  *param4 = *param3 + 1;
  while (*param4 < param2 && param1[*param4] != '\\') {
    (*param4)++;
  }
  return *param4 - *param3;
}
