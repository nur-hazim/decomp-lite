
void FUN_0010112e(uint param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  
  param_2[5] = '\0';
  uVar1 = 0x10;
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2 + 1;
    *pcVar2 = '1' - ((param_1 & uVar1) == 0);
    uVar1 = (int)uVar1 >> 1;
    pcVar2 = pcVar3;
  } while (param_2 + 5 != pcVar3);
  return;
}

