
undefined1  [16] FUN_00101139(char *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  void *pvVar3;
  size_t sVar4;
  long lVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  
  if (param_1 != (char *)0x0) {
    sVar2 = strlen(param_1);
    pvVar3 = malloc(sVar2 + 1);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      lVar5 = 0;
      for (sVar4 = 0; sVar4 != sVar2; sVar4 = sVar4 + 1) {
        uVar6 = (byte)param_1[sVar4] - 0x41;
        if ((0x34 < (byte)uVar6) || ((0xffefbeeeffefbeeeU >> ((ulong)uVar6 & 0x3f) & 1) != 0)) {
          *(char *)((long)pvVar3 + lVar5) = param_1[sVar4];
          lVar5 = lVar5 + 1;
        }
      }
      *(undefined1 *)((long)pvVar3 + lVar5) = 0;
    }
    auVar7._8_8_ = param_4;
    auVar7._0_8_ = pvVar3;
    return auVar7;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  return auVar1 << 0x40;
}

