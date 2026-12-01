
int FUN_0010116e(undefined1 *param_1,ulong param_2)

{
  int local_18;
  int local_14;
  
  local_14 = 0;
  for (local_18 = 0; "abcdefghijklmnopqrstuvwxyzABCDEF"[local_18] != '\0'; local_18 = local_18 + 1)
  {
    if (((long)(1 << ((byte)local_18 & 0x1f)) & param_2) != 0) {
      param_1[local_14] = "abcdefghijklmnopqrstuvwxyzABCDEF"[local_18];
      local_14 = local_14 + 1;
    }
  }
  if (local_14 == 0) {
    local_14 = 1;
    *param_1 = 0x30;
  }
  param_1[local_14] = 0;
  return local_14 + 1;
}

