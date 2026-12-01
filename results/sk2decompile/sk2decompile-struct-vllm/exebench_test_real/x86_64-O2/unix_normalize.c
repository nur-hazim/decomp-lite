char* FUN_00101100(char* param1, char* param2, char* param3) {
  char* ret = param1;
  char* ret_end = param1 + 8;
  int i;
  for (i = 0; i < 8; i++) {
    if (*param2 < '!') break;
    *param1++ = *param2++;
  }
  if (*param3 > ' ') {
    *param1++ = '.';
    for (i = 0; i < 4; i++) {
      if (*param3 < '!') break;
      *param1++ = *param3++;
    }
  }
  *param1 = '\0';
  return ret;
}
