
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001011a0(char *param_1,uint param_2,undefined4 param_3)

{
  ulong uVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *in_R11;
  long in_FS_OFFSET;
  bool bVar6;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  char local_1a;
  char local_19 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_c8 = 0;
  local_d8 = _DAT_00102090;
  uStack_d0 = _UNK_00102098;
  local_a8 = 0;
  local_b8 = _DAT_001020a0;
  uStack_b0 = _UNK_001020a8;
  switch(param_3) {
  case 0x58:
    uVar1 = 0x10;
    in_R11 = &local_b8;
    iVar5 = 0x10;
    break;
  default:
    uVar1 = 0xffffffff;
    goto LAB_00101205;
  case 100:
  case 0x69:
  case 0x75:
    pcVar3 = local_19;
    do {
      pcVar4 = pcVar3 + -1;
      *pcVar3 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
      bVar6 = 9 < param_2;
      pcVar3 = pcVar4;
      param_2 = param_2 / 10;
    } while (bVar6);
    goto LAB_00101289;
  case 0x6f:
    uVar1 = 8;
    iVar5 = 8;
    break;
  case 0x78:
    uVar1 = 0x10;
    iVar5 = 0x10;
    in_R11 = &local_d8;
  }
  pcVar3 = local_19;
  pcVar4 = &local_1a;
  if (iVar5 == 0x10) goto LAB_00101273;
  while (*pcVar3 = ((byte)param_2 & 7) + 0x30, pcVar3 = pcVar4, (uint)uVar1 <= param_2) {
    while( true ) {
      param_2 = (uint)(param_2 / uVar1);
      pcVar4 = pcVar3 + -1;
      if (iVar5 != 0x10) break;
LAB_00101273:
      *pcVar3 = *(char *)((long)in_R11 + (ulong)(param_2 & 0xf));
      pcVar3 = pcVar4;
      if (param_2 < (uint)uVar1) goto LAB_00101289;
    }
  }
LAB_00101289:
  if (pcVar4 + 1 < local_19 + 1) {
    pcVar3 = local_19 + -(long)pcVar4;
    pvVar2 = memcpy(param_1,pcVar4 + 1,(size_t)pcVar3);
    uVar1 = (ulong)pcVar3 & 0xffffffff;
    param_1 = (char *)((long)pvVar2 + (long)pcVar3);
  }
  else {
    uVar1 = 0;
  }
  *param_1 = '\0';
LAB_00101205:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

