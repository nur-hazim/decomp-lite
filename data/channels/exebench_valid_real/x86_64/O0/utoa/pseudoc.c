
long FUN_0010118e(char *param_1,uint param_2,undefined4 param_3)

{
  long lVar1;
  long in_FS_OFFSET;
  uint local_114;
  uint local_fc;
  char *local_f8;
  char *local_f0;
  undefined8 *local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  char local_19 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_f8 = local_19;
  local_d8 = 0x3736353433323130;
  local_d0 = 0x6665646362613938;
  local_c8 = 0;
  local_b8 = 0x3736353433323130;
  local_b0 = 0x4645444342413938;
  local_a8 = 0;
  local_114 = param_2;
  switch(param_3) {
  case 0x58:
    local_fc = 0x10;
    local_e8 = &local_b8;
    break;
  default:
    lVar1 = 0xffffffff;
    goto LAB_0010141d;
  case 100:
  case 0x69:
  case 0x75:
    local_fc = 10;
    break;
  case 0x6f:
    local_fc = 8;
    break;
  case 0x78:
    local_fc = 0x10;
    local_e8 = &local_d8;
  }
  do {
    if (local_fc == 0x10) {
      *local_f8 = *(char *)((ulong)(local_114 & 0xf) + (long)local_e8);
      local_f8 = local_f8 + -1;
    }
    else if (local_fc < 0x11) {
      if (local_fc == 8) {
        *local_f8 = ((byte)local_114 & 7) + 0x30;
        local_f8 = local_f8 + -1;
      }
      else if (local_fc == 10) {
        *local_f8 = (char)(local_114 % 10) + '0';
        local_f8 = local_f8 + -1;
      }
    }
    local_114 = local_114 / local_fc;
    local_f0 = param_1;
  } while (local_114 != 0);
  while (local_f8 = local_f8 + 1, local_f8 < local_19 + 1) {
    *local_f0 = *local_f8;
    local_f0 = local_f0 + 1;
  }
  *local_f0 = '\0';
  lVar1 = (long)local_f0 - (long)param_1;
LAB_0010141d:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar1;
}

