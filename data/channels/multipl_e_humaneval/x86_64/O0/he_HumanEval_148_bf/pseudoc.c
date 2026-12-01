
void * FUN_00101159(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long in_FS_OFFSET;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  char *local_68 [4];
  char *local_48;
  char *local_40;
  char *local_38;
  char *local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_68[0] = "Mercury";
  local_68[1] = "Venus";
  local_68[2] = "Earth";
  local_68[3] = "Mars";
  local_48 = "Jupiter";
  local_40 = "Saturn";
  local_38 = "Uranus";
  local_30 = "Neptune";
  local_90 = -1;
  local_8c = -1;
  for (local_88 = 0; local_88 < 8; local_88 = local_88 + 1) {
    iVar1 = strcmp(param_1,local_68[local_88]);
    if (iVar1 == 0) {
      local_90 = local_88;
    }
    iVar1 = strcmp(param_2,local_68[local_88]);
    if (iVar1 == 0) {
      local_8c = local_88;
    }
  }
  if ((local_90 == -1) || (local_8c == -1)) {
    pvVar3 = (void *)0x0;
  }
  else {
    iVar1 = local_90;
    if (local_8c <= local_90) {
      iVar1 = local_8c;
    }
    if (local_90 <= local_8c) {
      local_90 = local_8c;
    }
    iVar2 = (local_90 - iVar1) + -1;
    if (iVar2 < 1) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = malloc((long)iVar2 << 3);
      if (pvVar3 == (void *)0x0) {
        pvVar3 = (void *)0x0;
      }
      else {
        for (local_84 = 0; local_84 < iVar2; local_84 = local_84 + 1) {
          *(char **)((long)local_84 * 8 + (long)pvVar3) = local_68[iVar1 + 1 + local_84];
        }
      }
    }
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

