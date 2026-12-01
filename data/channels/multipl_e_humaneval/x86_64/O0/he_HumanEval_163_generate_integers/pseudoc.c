
void * FUN_00101139(long param_1,long param_2)

{
  long lVar1;
  void *pvVar2;
  long in_FS_OFFSET;
  int local_78;
  int local_74;
  long local_70;
  long local_68;
  long local_38 [6];
  
  local_38[5] = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = param_1;
  if (param_2 <= param_1) {
    lVar1 = param_2;
  }
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  local_38[0] = 0;
  local_38[1] = 2;
  local_38[2] = 4;
  local_38[3] = 6;
  local_38[4] = 8;
  local_70 = 0;
  for (local_78 = 0; local_78 < 5; local_78 = local_78 + 1) {
    if ((lVar1 <= local_38[local_78]) && (local_38[local_78] <= param_1)) {
      local_70 = local_70 + 1;
    }
  }
  if (local_70 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = malloc(local_70 << 3);
    if (pvVar2 == (void *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      local_68 = 0;
      for (local_74 = 0; local_74 < 5; local_74 = local_74 + 1) {
        if ((lVar1 <= local_38[local_74]) && (local_38[local_74] <= param_1)) {
          *(long *)(local_68 * 8 + (long)pvVar2) = local_38[local_74];
          local_68 = local_68 + 1;
        }
      }
    }
  }
  if (local_38[5] == *(long *)(in_FS_OFFSET + 0x28)) {
    return pvVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

