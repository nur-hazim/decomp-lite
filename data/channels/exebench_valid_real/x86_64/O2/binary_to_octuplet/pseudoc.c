
void FUN_00101100(char *param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  
  bVar2 = 1;
  pcVar1 = param_1 + 7;
  do {
    bVar3 = param_2 & bVar2;
    bVar2 = bVar2 * '\x02';
    *pcVar1 = '1' - (bVar3 == 0);
    bVar4 = param_1 != pcVar1;
    pcVar1 = pcVar1 + -1;
  } while (bVar4);
  return;
}

