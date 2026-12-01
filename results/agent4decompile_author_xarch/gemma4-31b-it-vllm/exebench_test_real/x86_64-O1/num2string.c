#include <string.h>
#include <stdlib.h>
#include <stdio.h>

typedef unsigned char undefined1;

long num2string(long param_1, int param_2, int *param_3, long param_4)
{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = -param_1;
  if (-param_1 < 0) {
    lVar2 = param_1;
  }
  lVar3 = param_4 + 0x10;
  *(undefined1 *)(param_4 + 0x10) = 0;
  *param_3 = 0;
  do {
    *(char *)(lVar3 - 1) = (char)(lVar2 % 10) + '0';
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    if (iVar1 + 1 == param_2) {
      *(undefined1 *)(lVar3 - 2) = 0x2e;
      *param_3 = *param_3 + 1;
      lVar3 = lVar3 - 2;
      param_2 = 0;
    }
    else {
      lVar3 = lVar3 - 1;
    }
    lVar2 = lVar2 / 10;
  } while ((param_2 != 0) || (lVar2 != 0));
  if (param_1 < 0) {
    *(undefined1 *)(lVar3 - 1) = 0x2d;
    *param_3 = *param_3 + 1;
    lVar3 = lVar3 - 1;
  }
  return lVar3;
}
