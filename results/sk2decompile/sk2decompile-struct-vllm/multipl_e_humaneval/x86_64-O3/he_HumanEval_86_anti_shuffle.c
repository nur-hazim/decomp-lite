char *FUN_00101160(char *param1) {
  unsigned char *local0;
  unsigned char *local1;
  unsigned long local2;
  unsigned long local3;
  unsigned long local4;
  unsigned long local5;
  unsigned long local6;
  if (param1 == NULL) {
    return NULL;
  }
  local2 = strlen(param1);
  local0 = malloc(local2 + 1);
  if (local0 == NULL) {
    return NULL;
  }
  memcpy(local0, param1, local2 + 1);
  local3 = 0;
  while (local3 < local2) {
    while (local0[local3] == ' ') {
      local3++;
      if (local3 >= local2) {
        return (char *)local0;
      }
    }
    local4 = local3;
    while (local4 < local2 && local0[local4] != ' ') {
      local4++;
    }
    local5 = local4 - local3;
    for (local6 = local3; local6 < local3 + local5; local6++) {
      unsigned long i;
      for (i = local6 + 1; i < local3 + local5; i++) {
        if (local0[i] < local0[i - 1]) {
          unsigned char tmp = local0[i];
          local0[i] = local0[i - 1];
          local0[i - 1] = tmp;
        }
      }
    }
    local3 = local4;
  }
  return (char *)local0;
}
