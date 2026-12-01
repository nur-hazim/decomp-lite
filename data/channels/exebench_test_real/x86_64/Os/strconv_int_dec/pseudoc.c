
undefined1  [16] FUN_001010f9(int param_1,undefined2 *param_2,ulong param_3)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  
  bVar3 = param_1 < 0;
  if (param_1 == 0) {
    *param_2 = 0x30;
  }
  else {
    if (bVar3) {
      *(undefined1 *)param_2 = 0x2d;
      param_1 = -param_1;
    }
    for (iVar1 = 1; param_3 = (long)param_1 % (long)iVar1, 9 < param_1 / iVar1; iVar1 = iVar1 * 10)
    {
    }
    pcVar2 = (char *)((ulong)bVar3 + (long)param_2);
    for (; param_3 = param_3 & 0xffffffff, iVar1 != 0; iVar1 = iVar1 / 10) {
      *pcVar2 = (char)((long)((ulong)(uint)((int)((long)param_1 / (long)iVar1) >> 0x1f) << 0x20 |
                             (long)param_1 / (long)iVar1 & 0xffffffffU) % 10) + '0';
      param_3 = (long)iVar1 % 10;
      pcVar2 = pcVar2 + 1;
    }
    *pcVar2 = '\0';
  }
  auVar4._8_8_ = param_3;
  auVar4._0_8_ = param_2;
  return auVar4;
}

