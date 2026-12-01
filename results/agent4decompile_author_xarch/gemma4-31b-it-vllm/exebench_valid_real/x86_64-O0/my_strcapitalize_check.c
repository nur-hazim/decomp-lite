#include <string.h>
#include <stdlib.h>
#include <stdio.h>

void my_strcapitalize_check(long param_1,int param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + param_2);
  if ((cVar1 < 'a') || ('z' < cVar1)) {
    if ((cVar1 < '0') || ('9' < cVar1)) {
      if ((cVar1 < 'A') || ('Z' < cVar1)) {
        *param_3 = 1;
      }
    }
    else {
      *param_3 = 0;
    }
  }
  else if (*param_3 == 1) {
    *(char *)(param_1 + param_2) = *(char *)(param_1 + param_2) + -0x20;
    *param_3 = 0;
  }
  return;
}
