#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void _remove_char(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  for (; cVar1 = *param_1, cVar1 != '\0'; param_1 = param_1 + 1) {
    *pcVar2 = cVar1;
    if (cVar1 != param_2) {
      pcVar2 = pcVar2 + 1;
    }
  }
  *pcVar2 = '\0';
  return;
}
