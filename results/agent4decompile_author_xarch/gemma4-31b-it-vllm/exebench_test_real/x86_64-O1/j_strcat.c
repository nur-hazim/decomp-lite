#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void j_strcat(char *param_1,char *param_2)

{
  char cVar1;
  
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    while (cVar1 != '\0') {
      param_2 = param_2 + 1;
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      cVar1 = *param_2;
    }
    *param_1 = '\0';
  }
  return;
}
