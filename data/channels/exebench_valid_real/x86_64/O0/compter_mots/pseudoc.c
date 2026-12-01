
int FUN_0010118e(char *param_1,ulong *param_2)

{
  bool bVar1;
  char *pcVar2;
  size_t sVar3;
  int local_28;
  char *local_20;
  ulong local_18;
  ulong local_10;
  
  sVar3 = strlen(param_1);
  local_20 = param_1 + sVar3;
  local_28 = 0;
  bVar1 = false;
  local_18 = 0;
  local_10 = 0;
  while (local_20 = local_20 + -1, pcVar2 = param_1, *local_20 == ' ') {
    *local_20 = '\0';
  }
  while (local_20 = pcVar2, *local_20 == ' ') {
    pcVar2 = local_20 + 1;
  }
  if (*local_20 != '\0') {
    local_28 = 1;
  }
  for (; *local_20 != '\0'; local_20 = local_20 + 1) {
    if ((*local_20 == '\"') || (*local_20 == '\'')) {
      bVar1 = !bVar1;
    }
    else if ((*local_20 != ' ') || (bVar1)) {
      local_18 = local_18 + 1;
    }
    else {
      if (local_10 < local_18) {
        local_10 = local_18;
      }
      local_18 = 0;
      local_28 = local_28 + 1;
      for (; *local_20 == ' '; local_20 = local_20 + 1) {
      }
      local_20 = local_20 + -1;
    }
  }
  if (local_10 < local_18) {
    local_10 = local_18;
  }
  *param_2 = local_10;
  return local_28;
}

