
undefined1  [16] FUN_00101119(char *param_1,undefined8 param_2,ulong param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  if (param_1 == (char *)0x0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_3;
    return auVar1 << 0x40;
  }
  sVar2 = strlen(param_1);
  uVar3 = 0;
  if ((1 < sVar2) && (uVar3 = 1, sVar2 != 2)) {
    uVar3 = 0;
    uVar4 = 3;
    if ((sVar2 & 1) != 0) {
      for (; uVar4 * uVar4 <= sVar2; uVar4 = uVar4 + 2) {
        if (sVar2 % uVar4 == 0) {
          uVar3 = 0;
          goto LAB_0010116e;
        }
      }
      uVar3 = CONCAT71((int7)(uVar4 * uVar4 >> 8),1);
    }
  }
LAB_0010116e:
  auVar5._8_8_ = param_4;
  auVar5._0_8_ = uVar3;
  return auVar5;
}

