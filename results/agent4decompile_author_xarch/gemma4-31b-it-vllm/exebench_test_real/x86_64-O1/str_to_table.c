#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void str_to_table(long param_1,char *param_2,long param_3)

{
  int *piVar1;
  char *pcVar2;
  
  if (param_3 != 0) {
    pcVar2 = param_2 + param_3;
    do {
      if (*param_2 == '\0') {
        return;
      }
      piVar1 = (int *)(param_1 + (long)(*param_2 + -0x61) * 4);
      *piVar1 = *piVar1 + 1;
      param_2 = param_2 + 1;
    } while (param_2 != pcVar2);
  }
  return;
}
