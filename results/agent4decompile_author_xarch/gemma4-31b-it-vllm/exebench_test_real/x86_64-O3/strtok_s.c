#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static char *DAT_00104010 = NULL;

char * strtok_s(char *param_1, char param_2)
{
  char cVar1;
  char *pcVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = DAT_00104010;
    if (param_1 == (char *)0x0) {
      return (char *)0x0;
    }
  }
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while(1) {
    if (cVar1 == '\0') {
      DAT_00104010 = (char *)0x0;
      return param_1;
    }
    DAT_00104010 = pcVar2 + 1;
    if (param_2 == cVar1) {
      break;
    }
    cVar1 = *DAT_00104010;
    pcVar2 = DAT_00104010;
  }
  *pcVar2 = '\0';
  return param_1;
}
