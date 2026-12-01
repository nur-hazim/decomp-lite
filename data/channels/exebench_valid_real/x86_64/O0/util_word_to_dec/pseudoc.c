
void FUN_00101119(char *param_1,uint param_2)

{
  uint uVar1;
  long in_FS_OFFSET;
  uint local_34;
  char *local_30;
  int local_24;
  char acStack_1b [10];
  undefined1 local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  for (local_24 = 0; local_24 < 10; local_24 = local_24 + 1) {
    acStack_1b[local_24] = '0';
  }
  local_11 = 0;
  local_24 = 9;
  local_34 = param_2;
  while (local_34 != 0) {
    uVar1 = local_34 % 10;
    local_34 = local_34 / 10;
    acStack_1b[local_24] = (char)uVar1 + '0';
    local_24 = local_24 + -1;
  }
  for (local_24 = 0;
      (local_30 = param_1, acStack_1b[local_24] == '0' && (local_30 = param_1, local_24 < 9));
      local_24 = local_24 + 1) {
  }
  while (acStack_1b[local_24] != '\0') {
    *local_30 = acStack_1b[local_24];
    local_30 = local_30 + 1;
    local_24 = local_24 + 1;
  }
  *local_30 = '\0';
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

