int FUN_00101159(long *param1, unsigned long param2) {
  long *local0;
  unsigned long local1, local2, local3, local4;
  long local5;
  int local6 = 0;
  if (param2 < 3) {
    return 0;
  }
  local0 = malloc(param2 * sizeof(long));
  if (local0 == NULL) {
    return 0;
  }
  memcpy(local0, param1, param2 * sizeof(long));
  local1 = 0;
  do {
    local2 = local1 + 1;
    local3 = local1;
    while (local2 < param2) {
      if (local0[local2] < local0[local3]) {
        local3 = local2;
      }
      local2++;
    }
    local5 = local0[local1];
    local0[local1] = local0[local3];
    local0[local3] = local5;
    local1++;
  } while (local1 < param2 - 1);
  local1 = 0;
  while (local1 < param2 - 2) {
    local2 = local1 + 1;
    local3 = param2 - 1;
    while (local2 < local3) {
      local4 = local0[local1] + local0[local2] + local0[local3];
      if (local4 == 0) {
        local6 = 1;
        local1 = (param2 - 2) >> 8;
        break;
      } else if (local4 < 0) {
        local2++;
      } else {
        local3--;
      }
    }
    local1++;
  }
  free(local0);
  return local6;
}
