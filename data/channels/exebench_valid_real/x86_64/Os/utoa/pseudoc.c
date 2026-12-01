
long FUN_0010114c(long param_1,ulong param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 *param_6)

{
  long *plVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  long *plVar8;
  long in_FS_OFFSET;
  undefined8 local_b2;
  undefined8 local_aa;
  undefined1 local_a2;
  undefined8 local_a1;
  undefined8 local_99;
  undefined1 local_91;
  undefined1 local_11;
  long local_10 [2];
  
  local_10[0] = *(long *)(in_FS_OFFSET + 0x28);
  local_b2 = 0x3736353433323130;
  local_aa = 0x6665646362613938;
  local_a2 = 0;
  local_a1 = 0x3736353433323130;
  local_99 = 0x4645444342413938;
  local_91 = 0;
  if (param_3 == 0x6f) {
    uVar4 = 8;
  }
  else if (param_3 < 0x70) {
    if (param_3 == 0x58) {
      param_6 = &local_a1;
LAB_00101204:
      uVar4 = 0x10;
    }
    else {
      lVar2 = 0xffffffff;
      if ((param_3 < 0x58) ||
         ((uVar4 = 10, param_3 != 100 && (lVar2 = 0xffffffff, param_3 != 0x69)))) goto LAB_00101294;
    }
  }
  else {
    if (param_3 != 0x75) {
      param_6 = &local_b2;
      lVar2 = 0xffffffff;
      if (param_3 != 0x78) goto LAB_00101294;
      goto LAB_00101204;
    }
    uVar4 = 10;
  }
  plVar1 = (long *)&local_11;
  do {
    plVar8 = plVar1;
    uVar3 = (uint)uVar4;
    plVar1 = (long *)((long)plVar8 + -1);
    uVar7 = (uint)param_2;
    if (uVar3 == 10) {
      bVar5 = (byte)((param_2 & 0xffffffff) % uVar4);
LAB_00101236:
      cVar6 = bVar5 + 0x30;
    }
    else {
      if (uVar3 != 0x10) {
        bVar5 = (byte)param_2 & 7;
        goto LAB_00101236;
      }
      cVar6 = *(char *)((long)param_6 + (ulong)(uVar7 & 0xf));
    }
    *(char *)plVar8 = cVar6;
    param_2 = (param_2 & 0xffffffff) / uVar4;
  } while (uVar3 <= uVar7);
  lVar2 = 0;
  while (lVar2 = lVar2 + 1, (long *)((long)plVar1 + lVar2) < local_10) {
    *(char *)(param_1 + -1 + lVar2) = *(char *)((long)plVar1 + lVar2);
  }
  lVar2 = (long)&local_11 - (long)plVar1;
  if (local_10 < plVar8) {
    lVar2 = 0;
  }
  *(undefined1 *)(param_1 + lVar2) = 0;
LAB_00101294:
  if (local_10[0] == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

