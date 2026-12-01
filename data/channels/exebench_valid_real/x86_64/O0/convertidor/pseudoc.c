
void FUN_00101119(long param_1,long param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  long in_FS_OFFSET;
  long local_80;
  int local_78;
  int local_74;
  char acStack_68 [88];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_78 = 0;
  local_74 = 0;
  bVar4 = false;
  local_80 = param_1;
  iVar1 = local_78;
  if (param_1 < 0) {
    local_80 = -param_1;
    bVar4 = true;
  }
  do {
    local_78 = iVar1;
    cVar3 = (char)(local_80 >> 0x3f);
    cVar2 = (char)local_80;
    local_80 = local_80 / 2;
    iVar1 = local_78 + 1;
    acStack_68[local_78] = (cVar2 - cVar3 & 1U) + cVar3 + '0';
  } while (0 < local_80);
  if (bVar4) {
    local_78 = local_78 + 2;
    acStack_68[iVar1] = '-';
  }
  else {
    local_78 = local_78 + 2;
    acStack_68[iVar1] = ' ';
  }
  while (-1 < local_78) {
    local_78 = local_78 + -1;
    *(char *)(local_74 + param_2) = acStack_68[local_78];
    local_74 = local_74 + 1;
  }
  *(undefined1 *)(param_2 + (long)local_74 + -1) = 0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

