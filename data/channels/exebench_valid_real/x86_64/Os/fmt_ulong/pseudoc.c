
uint FUN_001010f9(long param_1,ulong param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = 1;
  for (uVar3 = param_2; 9 < uVar3; uVar3 = uVar3 / 10) {
    uVar4 = uVar4 + 1;
  }
  if (param_1 != 0) {
    pcVar5 = (char *)(param_1 + (ulong)uVar4);
    do {
      pcVar5 = pcVar5 + -1;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = param_2;
      *pcVar5 = SUB161(auVar2 % ZEXT816(10),0) + '0';
      bVar1 = 9 < param_2;
      param_2 = param_2 / 10;
    } while (bVar1);
  }
  return uVar4;
}

