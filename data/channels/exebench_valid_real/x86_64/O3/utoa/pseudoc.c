
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_001011a0(char *param_1,uint param_2,undefined4 param_3)

{
  bool bVar1;
  ulong uVar2;
  void *pvVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  char local_19 [9];
  long local_10;
  
  puVar6 = &local_d8;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_c8 = 0;
  local_d8 = _DAT_00102090;
  uStack_d0 = _UNK_00102098;
  local_a8 = 0;
  local_b8 = _DAT_001020a0;
  uStack_b0 = _UNK_001020a8;
  switch(param_3) {
  case 0x58:
    puVar6 = &local_b8;
    goto LAB_001012c1;
  default:
    uVar2 = 0xffffffff;
    goto LAB_00101205;
  case 100:
  case 0x69:
  case 0x75:
    pcVar4 = local_19;
    do {
      pcVar5 = pcVar4 + -1;
      *pcVar4 = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
      bVar1 = 9 < param_2;
      pcVar4 = pcVar5;
      param_2 = param_2 / 10;
    } while (bVar1);
    break;
  case 0x6f:
    pcVar4 = local_19;
    do {
      pcVar5 = pcVar4 + -1;
      *pcVar4 = ((byte)param_2 & 7) + 0x30;
      bVar1 = 7 < param_2;
      pcVar4 = pcVar5;
      param_2 = param_2 >> 3;
    } while (bVar1);
    break;
  case 0x78:
LAB_001012c1:
    pcVar4 = local_19;
    do {
      pcVar5 = pcVar4 + -1;
      *pcVar4 = *(char *)((long)puVar6 + (ulong)(param_2 & 0xf));
      bVar1 = 0xf < param_2;
      pcVar4 = pcVar5;
      param_2 = param_2 >> 4;
    } while (bVar1);
  }
  if (pcVar5 + 1 < local_19 + 1) {
    pcVar4 = local_19 + -(long)pcVar5;
    pvVar3 = memcpy(param_1,pcVar5 + 1,(size_t)pcVar4);
    uVar2 = (ulong)pcVar4 & 0xffffffff;
    param_1 = (char *)((long)pvVar3 + (long)pcVar4);
  }
  else {
    uVar2 = 0;
  }
  *param_1 = '\0';
LAB_00101205:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

