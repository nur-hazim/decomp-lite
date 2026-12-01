long FUN_001011a0(long *param1, size_t param2) {
  long *local0;
  long local1 = -1;
  long local2;
  long local3;
  long local4;
  long local5;
  if (param1 == NULL || param2 == 0) {
    return -1;
  }
  local0 = malloc(param2 * sizeof(long));
  if (local0 == NULL) {
    return -1;
  }
  __builtin_memcpy(local0, param1, param2 * sizeof(long));
  qsort(local0, param2, sizeof(long), FUN_00101160);
  local2 = 0;
  do {
    local3 = local0[local2];
    local4 = 0;
    local5 = param2 - local2;
    while (local4 < local5) {
      if (local0[local2] == local3) {
        local4++;
        local2++;
      } else {
        break;
      }
    }
    if (local3 > 0 && local4 >= local3) {
      if (local3 > local1) {
        local1 = local3;
      }
    }
  } while (local2 < param2);
  free(local0);
  return local1;
}
