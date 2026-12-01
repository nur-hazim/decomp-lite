
char * FUN_00101139(long param_1)

{
  char *pcVar1;
  long in_FS_OFFSET;
  int local_80;
  int local_7c;
  long local_78;
  long local_70;
  long local_68;
  char *local_60;
  long local_58;
  long local_50;
  char acStack_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 < 0) {
    pcVar1 = malloc(1);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
  }
  else {
    local_78 = 0;
    for (local_70 = 0; local_70 <= param_1; local_70 = local_70 + 1) {
      if (local_70 == 0) {
        local_78 = local_78 + 1;
      }
      else {
        for (local_68 = local_70; 0 < local_68; local_68 = local_68 / 10) {
          local_78 = local_78 + 1;
        }
      }
      if (local_70 < param_1) {
        local_78 = local_78 + 1;
      }
    }
    pcVar1 = malloc(local_78 + 1);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      local_60 = pcVar1;
      for (local_58 = 0; local_58 <= param_1; local_58 = local_58 + 1) {
        if (local_58 == 0) {
          *local_60 = '0';
          local_60 = local_60 + 1;
        }
        else {
          local_80 = 0;
          for (local_50 = local_58; local_7c = local_80, 0 < local_50; local_50 = local_50 / 10) {
            acStack_38[local_80] = (char)local_50 + (char)(local_50 / 10) * -10 + '0';
            local_80 = local_80 + 1;
          }
          while (local_7c = local_7c + -1, -1 < local_7c) {
            *local_60 = acStack_38[local_7c];
            local_60 = local_60 + 1;
          }
        }
        if (local_58 < param_1) {
          *local_60 = ' ';
          local_60 = local_60 + 1;
        }
      }
      *local_60 = '\0';
    }
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return pcVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

