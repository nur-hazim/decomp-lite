
char * FUN_00101119(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  long in_FS_OFFSET;
  char local_31 [33];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar6 = local_31;
  for (lVar5 = 0x21; lVar5 != 0; lVar5 = lVar5 + -1) {
    *pcVar6 = '\0';
    pcVar6 = pcVar6 + 1;
  }
  if (param_3 - 2 < 0x23) {
    bVar2 = param_3 == 10 & (byte)(param_1 >> 0x1f);
    if (bVar2 != 0) {
      param_1 = -param_1;
    }
    pcVar6 = local_31;
    uVar8 = (ulong)param_1;
    do {
      pcVar4 = pcVar6;
      pcVar6 = pcVar4 + 1;
      *pcVar4 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar8 % (ulong)param_3];
      uVar7 = (uint)uVar8;
      uVar8 = uVar8 / param_3;
    } while (param_3 <= uVar7);
    pcVar3 = param_2;
    if (bVar2 != 0) {
      *pcVar6 = '-';
      pcVar6 = pcVar4 + 2;
    }
    do {
      pcVar6 = pcVar6 + -1;
      pcVar4 = pcVar3;
      if (pcVar6 < local_31) break;
      cVar1 = *pcVar6;
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar4;
    } while (cVar1 != '\0');
    *pcVar4 = '\0';
  }
  else {
    *param_2 = '\0';
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

