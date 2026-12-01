
void FUN_0010112c(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  for (; (param_3 + (int)param_1 != (int)pcVar3 && (param_2 != (char *)0x0)); param_2 = param_2 + 1)
  {
    if (pcVar3 == (char *)0x0) {
      DAT_00000000 = 0;
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    cVar1 = *param_2;
    if (((cVar1 - 0x2aU & 0xfd) == 0) || (cVar1 == '\0')) break;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  }
  *pcVar3 = '\0';
  return;
}

