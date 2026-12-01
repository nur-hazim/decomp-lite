
char * FUN_001010f9(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  if ((param_1 == (char *)0x0) && (pcVar3 = DAT_00104010, DAT_00104010 == (char *)0x0)) {
    return (char *)0x0;
  }
  DAT_00104010 = pcVar3;
  cVar1 = *DAT_00104010;
  pcVar3 = DAT_00104010;
  while( true ) {
    if (cVar1 == '\0') {
      pcVar3 = DAT_00104010;
      DAT_00104010 = (char *)0x0;
      return pcVar3;
    }
    if (param_2 == cVar1) break;
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
  }
  *pcVar3 = '\0';
  pcVar2 = DAT_00104010;
  DAT_00104010 = pcVar3 + 1;
  return pcVar2;
}

