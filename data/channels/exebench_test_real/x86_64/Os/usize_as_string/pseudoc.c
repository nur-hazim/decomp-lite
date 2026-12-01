
char * FUN_001010f9(ulong param_1,long param_2,long *param_3)

{
  bool bVar1;
  undefined1 auVar2 [16];
  char *pcVar3;
  
  *(undefined1 *)(param_2 + 0x40) = 0;
  pcVar3 = (char *)(param_2 + 0x40);
  do {
    pcVar3 = pcVar3 + -1;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = param_1;
    *pcVar3 = (char)param_1 + '0' + SUB161(auVar2 / ZEXT816(10),0) * -10;
    bVar1 = 9 < param_1;
    param_1 = SUB168(auVar2 / ZEXT816(10),0);
  } while (bVar1);
  *param_3 = (param_2 + 0x40) - (long)pcVar3;
  return pcVar3;
}

