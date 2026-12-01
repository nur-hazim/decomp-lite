
undefined1  [16] FUN_00101139(char *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  long lVar3;
  size_t sVar4;
  void *pvVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  bool bVar10;
  undefined1 auVar11 [16];
  
  if (param_1 == (char *)0x0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_3;
    return auVar2 << 0x40;
  }
  sVar4 = strlen(param_1);
  pvVar5 = malloc(sVar4 + 1);
  if (pvVar5 == (void *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    lVar3 = 0;
    uVar8 = 0;
    while (lVar7 = lVar3, pcVar1 = (char *)((long)pvVar5 + lVar7), uVar8 < sVar4) {
      sVar6 = uVar8;
      if (param_1[uVar8] == ' ') {
        for (; (sVar6 != sVar4 && (param_1[sVar6] == ' ')); sVar6 = sVar6 + 1) {
        }
        uVar9 = sVar6 - uVar8;
        if (uVar9 < 3) {
          bVar10 = sVar6 != uVar8;
          lVar3 = lVar7;
          uVar8 = sVar6;
          if (bVar10) {
            *pcVar1 = '_';
            lVar3 = lVar7 + 1;
            if (uVar9 == 2) {
              *(undefined1 *)((long)pvVar5 + lVar7 + 1) = 0x5f;
              lVar3 = lVar7 + 2;
            }
          }
        }
        else {
          *pcVar1 = '-';
          lVar3 = lVar7 + 1;
          uVar8 = sVar6;
        }
      }
      else {
        *pcVar1 = param_1[uVar8];
        lVar3 = lVar7 + 1;
        uVar8 = uVar8 + 1;
      }
    }
    *pcVar1 = '\0';
  }
  auVar11._8_8_ = param_4;
  auVar11._0_8_ = pvVar5;
  return auVar11;
}

