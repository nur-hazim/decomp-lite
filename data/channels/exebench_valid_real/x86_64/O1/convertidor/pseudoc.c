
void FUN_00101119(long param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  bool bVar8;
  undefined8 uStack_70;
  char local_68 [88];
  long local_10;
  
  pcVar7 = local_68;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  bVar8 = param_1 < 0;
  if (bVar8) {
    param_1 = -param_1;
  }
  iVar2 = 0;
  do {
    iVar6 = iVar2;
    cVar3 = (char)(param_1 >> 0x3f);
    *pcVar7 = ((char)param_1 - cVar3 & 1U) + cVar3 + '0';
    pcVar7 = pcVar7 + 1;
    bVar1 = 1 < param_1;
    param_1 = param_1 / 2;
    iVar2 = iVar6 + 1;
  } while (bVar1);
  if (bVar8) {
    cVar3 = '-';
  }
  else {
    cVar3 = ' ';
  }
  uVar5 = iVar6 + 2;
  local_68[iVar6 + 1] = cVar3;
  if ((int)uVar5 < 0) {
    iVar6 = 0;
  }
  else {
    pcVar7 = local_68 + (long)(int)uVar5 + -1;
    pcVar4 = param_2;
    do {
      *pcVar4 = *pcVar7;
      pcVar7 = pcVar7 + -1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 != param_2 + (ulong)uVar5 + 1);
    iVar6 = iVar6 + 3;
  }
  param_2[(long)iVar6 + -1] = '\0';
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  uStack_70 = _DT_FINI;
  __stack_chk_fail();
}

