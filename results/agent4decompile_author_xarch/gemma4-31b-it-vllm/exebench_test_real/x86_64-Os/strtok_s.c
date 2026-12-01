#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static char *DAT_00104010 = NULL;

char * strtok_s(char *param_1, char param_2)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  pcVar1 = param_1;
  if ((param_1 == (char *)0x0) &&
     (pcVar3 = DAT_00104010, pcVar1 = DAT_00104010, DAT_00104010 == (char *)0x0)) {
    return (char *)0x0;
  }
  do {
    DAT_00104010 = pcVar1;
    pcVar2 = pcVar3;
    if (*pcVar2 == '\0') {
      pcVar3 = DAT_00104010;
      DAT_00104010 = (char *)0x0;
      return pcVar3;
    }
    pcVar3 = pcVar2 + 1;
    pcVar1 = DAT_00104010;
  } while (*pcVar2 != param_2);
  *pcVar2 = '\0';
  pcVar3 = DAT_00104010;
  DAT_00104010 = pcVar2 + 1;
  return pcVar3;
}
