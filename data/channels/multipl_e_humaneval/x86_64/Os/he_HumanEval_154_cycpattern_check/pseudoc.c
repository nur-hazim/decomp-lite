
undefined1  [16] FUN_00101179(char *param_1,char *param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  size_t sVar3;
  size_t sVar4;
  char *__needle;
  char *pcVar5;
  undefined8 extraout_RAX;
  undefined8 uVar6;
  size_t sVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  
  if (param_2 == (char *)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  if (param_1 != (char *)0x0) {
    sVar3 = strlen(param_2);
    uVar6 = 0;
    if (sVar3 == 0) {
LAB_0010121b:
      uVar6 = CONCAT71((int7)((ulong)uVar6 >> 8),1);
      goto LAB_00101229;
    }
    sVar4 = strlen(param_1);
    if (sVar3 <= sVar4) {
      __needle = malloc(sVar3 + 1);
      sVar4 = 0;
      if (__needle != (char *)0x0) {
        do {
          sVar2 = 0;
          do {
            sVar7 = sVar2;
            __needle[sVar7] = param_2[(sVar4 + sVar7) % sVar3];
            sVar2 = sVar7 + 1;
          } while (sVar3 != sVar7 + 1);
          __needle[sVar3] = '\0';
          pcVar5 = strstr(param_1,__needle);
          if (pcVar5 != (char *)0x0) {
            free(__needle);
            uVar6 = extraout_RAX;
            goto LAB_0010121b;
          }
          bVar8 = sVar4 != sVar7;
          sVar4 = sVar4 + 1;
        } while (bVar8);
        free(__needle);
      }
    }
  }
  uVar6 = 0;
LAB_00101229:
  auVar9._8_8_ = param_4;
  auVar9._0_8_ = uVar6;
  return auVar9;
}

