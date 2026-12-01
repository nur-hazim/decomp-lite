#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void remove_all_chars(char *param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  
  for (pcVar2 = param_1; cVar1 = *pcVar2, cVar1 != '\0'; pcVar2 = pcVar2 + 1) {
    *param_1 = cVar1;
    param_1 = param_1 + (cVar1 != param_2);
  }
  *param_1 = '\0';
  return;
}
