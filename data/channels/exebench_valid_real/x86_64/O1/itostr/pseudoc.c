
int FUN_001010f9(char *param_1,uint param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < (int)param_2) {
    iVar4 = 0;
    if (param_3 < 0) {
      *param_1 = '-';
      param_2 = param_2 - 1;
      if ((int)param_2 < 1) {
        return 1;
      }
      param_1 = param_1 + 1;
      param_3 = -param_3;
      iVar4 = 1;
    }
    pcVar3 = param_1;
    do {
      pcVar5 = pcVar3;
      *pcVar5 = (char)param_3 + (char)(param_3 / 10) * -10 + '0';
      pcVar3 = pcVar5 + 1;
      iVar6 = (iVar4 - (int)param_1) + (int)pcVar3;
      if (pcVar3 == param_1 + param_2) {
        return iVar6;
      }
      bVar2 = 9 < param_3;
      param_3 = param_3 / 10;
    } while (bVar2);
    *pcVar3 = '\0';
    if (param_1 < pcVar5) {
      do {
        cVar1 = *param_1;
        *param_1 = *pcVar5;
        *pcVar5 = cVar1;
        param_1 = param_1 + 1;
        pcVar5 = pcVar5 + -1;
      } while (param_1 < pcVar5);
    }
  }
  return iVar6;
}

