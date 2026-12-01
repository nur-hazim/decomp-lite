#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void str_to_table(long param_1,char *param_2,long param_3)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  
  if (param_3 != 0) {
    pcVar3 = param_2 + param_3;
    do {
      cVar2 = *param_2;
      if (cVar2 == '\0') {
        return;
      }
      param_2 = param_2 + 1;
      piVar1 = (int *)(param_1 + (long)(cVar2 + -0x61) * 4);
      *piVar1 = *piVar1 + 1;
    } while (param_2 != pcVar3);
  }
  return;
}
