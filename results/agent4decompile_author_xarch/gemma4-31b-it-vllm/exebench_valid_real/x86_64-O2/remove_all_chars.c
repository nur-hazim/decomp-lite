#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void remove_all_chars(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    *pcVar2 = cVar1;
    pcVar2 = pcVar2 + (param_2 != cVar1);
    cVar1 = *param_1;
  }
  *pcVar2 = '\0';
  return;
}
