
char * FUN_00101119(uint param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  long in_FS_OFFSET;
  uint local_4c;
  char *local_48;
  char *local_40;
  char local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_38[0] = '\0';
  local_38[1] = '\0';
  local_38[2] = '\0';
  local_38[3] = '\0';
  local_38[4] = '\0';
  local_38[5] = '\0';
  local_38[6] = '\0';
  local_38[7] = '\0';
  local_38[8] = '\0';
  local_38[9] = '\0';
  local_38[10] = '\0';
  local_38[0xb] = '\0';
  local_38[0xc] = '\0';
  local_38[0xd] = '\0';
  local_38[0xe] = '\0';
  local_38[0xf] = '\0';
  local_38[0x10] = '\0';
  local_38[0x11] = '\0';
  local_38[0x12] = '\0';
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_38[0x20] = 0;
  if (((int)param_3 < 2) || (0x24 < (int)param_3)) {
    *param_2 = '\0';
  }
  else {
    local_4c = param_1;
    pcVar1 = local_38;
    if (((int)param_1 < 0) && (param_3 == 10)) {
      local_4c = -param_1;
    }
    do {
      local_48 = pcVar1;
      pcVar1 = local_48 + 1;
      *local_48 = s_0123456789abcdefghijklmnopqrstuv_00104040[(ulong)local_4c % (ulong)param_3];
      local_4c = local_4c / param_3;
    } while (local_4c != 0);
    local_40 = param_2;
    if (((int)param_1 < 0) && (local_40 = param_2, param_3 == 10)) {
      *pcVar1 = '-';
      local_40 = param_2;
      pcVar1 = local_48 + 2;
    }
    do {
      local_48 = pcVar1 + -1;
      if (local_48 < local_38) break;
      pcVar1 = local_40 + 1;
      *local_40 = *local_48;
      cVar2 = *local_40;
      local_40 = pcVar1;
      pcVar1 = local_48;
    } while (cVar2 != '\0');
    *local_40 = '\0';
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

