#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void replace(char *param_1,int param_2,char param_3,char param_4)

{
  char *pcVar1;
  
  if (0 < param_2) {
    pcVar1 = param_1 + param_2;
    do {
      if (*param_1 == param_3) {
        *param_1 = param_4;
      }
      param_1 = param_1 + 1;
    } while (param_1 != pcVar1);
  }
  return;
}
