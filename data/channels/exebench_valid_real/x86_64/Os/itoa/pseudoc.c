
void FUN_0010112c(ulong param_1,char *param_2)

{
  bool bVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  
  uVar3 = param_1;
  do {
    param_2 = param_2 + 1;
    bVar1 = 9 < uVar3;
    uVar3 = uVar3 / 10;
  } while (bVar1);
  *param_2 = '\0';
  do {
    param_2 = param_2 + -1;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_1;
    *param_2 = SUB161(auVar2 % ZEXT816(10),0) + '0';
    bVar1 = 9 < param_1;
    param_1 = param_1 / 10;
  } while (bVar1);
  return;
}

