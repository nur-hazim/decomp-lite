
void FUN_001010f9(char *param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  bool bVar3;
  
  bVar2 = 1;
  pcVar1 = param_1 + 7;
  do {
    *pcVar1 = '1' - ((param_2 & bVar2) == 0);
    bVar2 = bVar2 * '\x02';
    bVar3 = pcVar1 != param_1;
    pcVar1 = pcVar1 + -1;
  } while (bVar3);
  return;
}

