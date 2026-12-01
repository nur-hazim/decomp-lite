char **FUN_00101290(char **param1, unsigned long param1_len, char **param2,
                    unsigned long param2_len) {
  char **local0;
  char **local1;
  int local2, local3, local4, local5, local6, local7;
  char *eax;
  char *ecx;
  if (param2_len == 0) return NULL;
  local0 = (char **)malloc(param2_len * sizeof(char *));
  local1 = (char **)malloc(param2_len * sizeof(char *));
  if (local0 == NULL || local1 == NULL) {
    if (local0 != NULL) free(local0);
    if (local1 != NULL) free(local1);
    return NULL;
  }
  local2 = 0;
  local3 = -1;
  local4 = 0;
  local0[0] = param2[0];
  while (local2 != param1_len) {
    eax = param1[local2];
    local2++;
    ecx = param2[local2];
    local5 = FUN_00101159(eax);
    local6 = strcmp(eax, "**");
    while (local3 >= 0) {
      local7 = FUN_00101159(local1[local3]);
      if (local7 < local5 || (local7 == local5 && local6 == 0)) break;
      local3--;
      local4--;
      local0[local4] =
          FUN_001011db(local0[local4], local0[local4 + 1], local1[local3 + 1]);
    }
    local3++;
    local1[local3] = eax;
    local4++;
    local0[local4] = ecx;
  }
  while (local3 >= 0) {
    local3--;
    local4--;
    local0[local4] =
        FUN_001011db(local0[local4], local0[local4 + 1], local1[local3 + 1]);
  }
  free(local0);
  free(local1);
  return local0;
}
