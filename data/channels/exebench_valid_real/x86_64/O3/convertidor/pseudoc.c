
void FUN_00101120(long param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  long in_FS_OFFSET;
  bool bVar8;
  char local_68 [88];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  bVar8 = -1 < param_1;
  if (!bVar8) {
    param_1 = -param_1;
  }
  pcVar4 = local_68;
  iVar3 = 0;
  do {
    iVar7 = iVar3;
    iVar3 = iVar7 + 1;
    *pcVar4 = ((byte)param_1 & 1) + 0x30;
    bVar2 = 1 < param_1;
    pcVar4 = pcVar4 + 1;
    param_1 = param_1 >> 1;
  } while (bVar2);
  pcVar6 = local_68 + iVar3;
  local_68[iVar3] = (-bVar8 & 0xf3U) + 0x2d;
  pcVar4 = param_2;
  do {
    cVar1 = *pcVar6;
    pcVar5 = pcVar4 + 1;
    pcVar6 = pcVar6 + -1;
    *pcVar4 = cVar1;
    pcVar4 = pcVar5;
  } while (param_2 + (long)iVar7 + 3 != pcVar5);
  param_2[iVar7 + 2] = '\0';
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

