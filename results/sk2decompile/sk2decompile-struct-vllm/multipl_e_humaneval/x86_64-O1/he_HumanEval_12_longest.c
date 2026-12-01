tString FUN_00101159(char **param1, unsigned long param2) {
  tString tmp;
  unsigned long tmp_1;
  unsigned long tmp_2;
  char *tmp_3;
  char *tmp_4;
  unsigned long tmp_5;
  tmp.flags = 0;
  tmp.handle = 0;
  tmp.offset = 0;
  tmp.length = 0;
  tmp.max_length = 0;
  if (param2 == 0) {
    tmp.ptr = NULL;
    tmp.size = 0;
    return tmp;
  }
  tmp_3 = param1[0];
  tmp_1 = strlen(tmp_3);
  for (tmp_5 = 1; tmp_5 < param2; tmp_5++) {
    tmp_4 = param1[tmp_5];
    tmp_2 = strlen(tmp_4);
    if (tmp_2 > tmp_1) {
      tmp_1 = tmp_2;
      tmp_3 = tmp_4;
    }
  }
  tmp_2 = tmp_1 + 1;
  tmp.ptr = (char *)malloc(tmp_2);
  if (tmp.ptr != NULL) {
    __builtin_memcpy(tmp.ptr, tmp_3, tmp_2);
  }
  tmp.size = tmp_2 - 1;
  tmp.flags = 4;
  return tmp;
}
