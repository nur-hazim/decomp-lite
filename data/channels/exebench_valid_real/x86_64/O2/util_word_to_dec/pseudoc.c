
/* WARNING: Removing unreachable block (ram,0x001011f9) */

void FUN_00101120(char *param_1,ulong param_2)

{
  undefined2 uVar1;
  long lVar2;
  char *pcVar3;
  uint uVar4;
  long in_FS_OFFSET;
  char local_1b [11];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar3 = local_1b + 9;
  builtin_strncpy(local_1b,"0000000000",0xb);
  uVar1 = local_1b._8_2_;
  if ((int)param_2 != 0) {
    do {
      uVar4 = (uint)param_2;
      *pcVar3 = (char)param_2 + (char)((param_2 & 0xffffffff) / 10) * -10 + '0';
      param_2 = (param_2 & 0xffffffff) / 10;
      pcVar3 = pcVar3 + -1;
    } while (9 < uVar4);
  }
  lVar2 = 1;
  do {
    local_1b[9] = local_1b[lVar2];
    if (local_1b[9] != '0') goto LAB_001011c4;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 10);
  local_1b[9] = '0';
  lVar2 = 9;
LAB_001011c4:
  pcVar3 = local_1b + (int)lVar2;
  while (local_1b[9] != '\0') {
    pcVar3 = pcVar3 + 1;
    *param_1 = local_1b[9];
    param_1 = param_1 + 1;
    local_1b[9] = *pcVar3;
  }
  *param_1 = '\0';
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  local_1b._8_2_ = uVar1;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

