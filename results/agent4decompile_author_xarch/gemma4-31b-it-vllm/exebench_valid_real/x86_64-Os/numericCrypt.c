#include <string.h>
#include <stdlib.h>
#include <stdio.h>

static char DAT_00102000[] = "0123456789";
static char DAT_0010200c[] = "0123456789";

void numericCrypt(char *param_1)
{
  long lVar1;
  long lVar2;
  
  do {
    if (*param_1 == '\0') {
      return;
    }
    lVar1 = 0;
    do {
      lVar2 = lVar1;
      if (DAT_0010200c[lVar2] == '\0') {
        goto LAB_0010112f;
      }
      lVar1 = lVar2 + 1;
    } while (DAT_0010200c[lVar2] != *param_1);
    *param_1 = DAT_00102000[lVar2];
LAB_0010112f:
    param_1 = param_1 + 1;
  } while(1);
}
