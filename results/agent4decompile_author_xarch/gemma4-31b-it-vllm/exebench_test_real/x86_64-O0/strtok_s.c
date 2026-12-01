#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

static char *DAT_00104010 = NULL;

char * strtok_s(char *param_1, char param_2)
{
  char *pcVar1;
  char *local_20;
  
  pcVar1 = param_1;
  local_20 = param_1;
  if (param_1 == (char *)0x0) {
    if (DAT_00104010 == (char *)0x0) {
      return (char *)0x0;
    }
    local_20 = DAT_00104010;
    pcVar1 = DAT_00104010;
  }
  while( true ) {
    DAT_00104010 = pcVar1;
    pcVar1 = DAT_00104010;
    if (*local_20 == '\0') {
      DAT_00104010 = (char *)0x0;
      return pcVar1;
    }
    if (param_2 == *local_20) break;
    local_20 = local_20 + 1;
  }
  *local_20 = '\0';
  pcVar1 = DAT_00104010;
  DAT_00104010 = local_20 + 1;
  return pcVar1;
}
