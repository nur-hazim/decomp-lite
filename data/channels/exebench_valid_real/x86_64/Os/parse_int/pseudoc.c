
undefined1  [16] FUN_0010112c(char *param_1,int *param_2)

{
  char cVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *pcVar6;
  
  *param_2 = 0;
  cVar1 = *param_1;
  iVar3 = 1;
  pcVar6 = param_1 + 1;
  while (pcVar5 = pcVar6 + 1, *pcVar6 != '\0') {
    iVar3 = iVar3 * 10;
    pcVar6 = pcVar5;
  }
  uVar7 = (ulong)(cVar1 == '-');
  while( true ) {
    if (param_1[uVar7] == '\0') {
      if (cVar1 == '-') {
        *param_2 = -*param_2;
      }
      auVar8._8_8_ = pcVar5;
      auVar8._0_8_ = 1;
      return auVar8;
    }
    uVar4 = (int)param_1[uVar7] - 0x30;
    if (9 < uVar4) break;
    if ((int)uVar7 != 0) {
      pcVar5 = (char *)(ulong)(uint)(iVar3 % 10);
      iVar3 = iVar3 / 10;
    }
    uVar7 = uVar7 + 1;
    *param_2 = *param_2 + uVar4 * iVar3;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pcVar5;
  return auVar2 << 0x40;
}

