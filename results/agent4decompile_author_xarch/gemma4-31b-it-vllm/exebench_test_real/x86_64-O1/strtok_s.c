#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static char *DAT_00104010 = NULL;

char * strtok_s(char *param_1, char param_2)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (param_1 != (char *)0x0) {
    DAT_00104010 = param_1;
  }

  if ((param_1 == (char *)0x0) && (DAT_00104010 == (char *)0x0)) {
    return (char *)0x0;
  }

  pcVar3 = DAT_00104010;
  cVar1 = *pcVar3;
  while( true ) {
    if (cVar1 == '\0') {
      pcVar2 = DAT_00104010;
      DAT_00104010 = (char *)0x0;
      return pcVar2;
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
