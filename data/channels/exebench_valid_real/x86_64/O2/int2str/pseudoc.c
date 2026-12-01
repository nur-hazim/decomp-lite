
char * FUN_00101120(ulong param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  byte bVar6;
  ulong uVar7;
  long in_FS_OFFSET;
  undefined1 local_38 [16];
  undefined1 local_28 [16];
  undefined1 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = 0;
  local_38 = (undefined1  [16])0x0;
  local_28 = (undefined1  [16])0x0;
  if (param_3 - 2 < 0x23) {
    bVar6 = param_3 == 10 & (byte)(param_1 >> 0x1f) & 1;
    uVar7 = (ulong)(uint)-(int)param_1;
    pcVar3 = local_38;
    if (bVar6 == 0) {
      uVar7 = param_1 & 0xffffffff;
      pcVar3 = local_38;
    }
    do {
      pcVar4 = pcVar3;
      pcVar3 = pcVar4 + 1;
      *pcVar4 = "0123456789abcdefghijklmnopqrstuvwxyz"[uVar7 % (ulong)param_3];
      uVar5 = (uint)uVar7;
      uVar7 = uVar7 / param_3;
    } while (param_3 <= uVar5);
    if (bVar6 != 0) {
      *pcVar3 = '-';
      pcVar4 = pcVar3;
    }
    pcVar3 = param_2;
    pcVar2 = param_2;
    if (local_38 <= pcVar4) {
      do {
        cVar1 = *pcVar4;
        pcVar3 = pcVar2 + 1;
        *pcVar2 = cVar1;
        if (cVar1 == '\0') break;
        pcVar4 = pcVar4 + -1;
        pcVar2 = pcVar3;
      } while (local_38 <= pcVar4);
    }
    *pcVar3 = '\0';
  }
  else {
    *param_2 = '\0';
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}

