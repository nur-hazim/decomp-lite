unsigned long FUN_00101159(unsigned long *param1, unsigned long param2) {
  unsigned long eax = 0;
  unsigned long *local0;
  unsigned long local1, local2, local3, local4;
  if (param2 < 3) return 0;
  local0 = malloc(param2 * sizeof(unsigned long));
  if (local0 == NULL) return 0;
  __builtin_memcpy(local0, param1, param2 * sizeof(unsigned long));
  local1 = 0;
  local2 = param2 - 1;
  while (local1 != local2) {
    local4 = local1 + 1;
    for (local3 = local4; local3 < local2; local3++) {
      if (local0[local3] < local0[local1]) local1 = local3;
    }
    eax = local0[local1];
    local0[local1] = local0[local4];
    local0[local4] = eax;
    local1 = local4;
  }
  local1 = 0;
  local2 = param2 - 2;
  while (local1 != local2) {
    local4 = local1 + 1;
    local3 = local2;
    while (local4 < local3) {
      long local5 = local0[local1] + local0[local4] + local0[local3];
      if (local5 == 0) {
        eax = 1;
        goto end;
      } else if (local5 < 0) {
        local4++;
      } else {
        local3--;
      }
    }
    local1++;
  }
  eax = 0;
end:
  free(local0);
  return eax;
}
