
void FUN_00101160(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar5;
  char *pcVar6;
  ulong uVar4;
  
  if (*param_1 != '\0') {
    uVar4 = 0;
    do {
      iVar2 = (int)uVar4;
      uVar3 = iVar2 + 1;
      uVar4 = (ulong)uVar3;
    } while (param_1[uVar4] != '\0');
    uVar3 = uVar3 >> 1;
    if (uVar3 != 0) {
      pcVar5 = param_1;
      do {
        cVar1 = *pcVar5;
        pcVar6 = pcVar5 + 1;
        *pcVar5 = param_1[(uint)((iVar2 + (int)param_1) - (int)pcVar5)];
        param_1[(uint)((iVar2 + (int)param_1) - (int)pcVar5)] = cVar1;
        pcVar5 = pcVar6;
      } while (pcVar6 != param_1 + uVar3);
    }
  }
  return;
}

