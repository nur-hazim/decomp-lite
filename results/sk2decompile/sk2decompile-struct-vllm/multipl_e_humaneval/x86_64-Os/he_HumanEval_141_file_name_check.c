t_url FUN_00101139(unsigned char *param1, unsigned char *param2,
                   unsigned char *param3, unsigned char *param4) {
  t_url local0;
  int local1 = strlen((char *)param1);
  int local2 = 0;
  int local3 = 0;
  int local4 = -1;
  int i;
  for (i = 0; i != local1; i++) {
    if (param1[i] >= '0' && param1[i] <= '9') {
      local2++;
    } else if (param1[i] == '.') {
      local3++;
      local4 = i;
    }
  }
  if (local2 < 4 && local3 == 1 && local4 != 0 && param1[0] >= 'a' &&
          param1[0] <= 'z' ||
      param1[0] >= 'A' && param1[0] <= 'Z') {
    local0.host = param4;
    local0.file = param1 + local4 + 1;
    if (strcmp((char *)local0.file, "txt") == 0 ||
        strcmp((char *)local0.file, "exe") == 0 ||
        strcmp((char *)local0.file, "dll") == 0) {
      local0.is_file = 1;
    } else {
      local0.is_file = 0;
    }
  } else {
    local0.host = param4;
    local0.file = param2;
    local0.is_file = 0;
  }
  return local0;
}
