
char * FUN_00101119(ulong param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar4;
  uint uVar5;
  byte bVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  undefined8 uStack_40;
  char local_38 [40];
  long local_10;
  char *pcVar3;
  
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
  if (param_3 - 2 < 0x23) {
    bVar6 = param_3 == 10 & (byte)(param_1 >> 0x1f) & 1;
    uVar7 = (ulong)(uint)-(int)param_1;
    pcVar4 = local_38;
    if (bVar6 == 0) {
      uVar7 = param_1 & 0xffffffff;
      pcVar4 = local_38;
    }
    do {
      pcVar2 = pcVar4;
      pcVar4 = pcVar2 + 1;
      *pcVar2 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar7 % (ulong)param_3];
      uVar5 = (uint)uVar7;
      uVar7 = uVar7 / param_3;
    } while (param_3 <= uVar5);
    if (bVar6 != 0) {
      *pcVar4 = '-';
      pcVar4 = pcVar2 + 2;
    }
    pcVar4 = pcVar4 + -1;
    pcVar2 = param_2;
    pcVar3 = param_2;
    if (local_38 <= pcVar4) {
      do {
        pcVar2 = pcVar3 + 1;
        cVar1 = *pcVar4;
        *pcVar3 = cVar1;
        if (cVar1 == '\0') break;
        pcVar4 = pcVar4 + -1;
        pcVar3 = pcVar2;
      } while (pcVar4 != (char *)((long)&uStack_40 + 7));
    }
    *pcVar2 = '\0';
  }
  else {
    *param_2 = '\0';
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    uStack_40 = 0x10120a;
    __stack_chk_fail();
  }
  return param_2;
}

