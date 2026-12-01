tStringArray FUN_00101159(char *param1) {
  tStringArray local0;
  unsigned long uVar1;
  unsigned long uVar2;
  char *pcVar3;
  if (param1 == NULL) {
    local0.length = 0;
    local0.data = NULL;
    return local0;
  }
  uVar1 = strlen(param1);
  if (uVar1 == 0) {
    local0.length = 0;
    local0.data = NULL;
    return local0;
  }
  local0.data = (char **)malloc(uVar1 * sizeof(char *));
  if (local0.data == NULL) {
    local0.length = 0;
    local0.data = NULL;
    return local0;
  }
  uVar2 = 1;
  while (uVar2 <= uVar1) {
    pcVar3 = (char *)malloc(uVar2 + 1);
    if (pcVar3 == NULL) {
      local0.length = 0;
      local0.data = NULL;
      return local0;
    }
    __builtin_memcpy(pcVar3, param1, uVar2);
    pcVar3[uVar2] = '\0';
    local0.data[uVar2 - 1] = pcVar3;
    uVar2++;
  }
  local0.length = uVar1;
  return local0;
}
